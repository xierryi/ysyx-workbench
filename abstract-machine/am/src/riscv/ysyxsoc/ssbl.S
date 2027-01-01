.section .ssbl, "ax"
.globl _ssbl_entry
.type _ssbl_entry, @function

_ssbl_entry:
    /* ---- 拷贝 .data_extra ---- */
    la      t2, _data_extra_size
    beqz    t2, check_data              # size == 0，跳过
    la      t0, _data_extra_load_start      # 源地址 (LMA)
    la      t1, _data_extra_start           # 目的地址 (VMA)
    beq     t0, t1, check_data              # 若相同，跳过
    add     t2, t1, t2                # 目的结束地址 = 目的起始 + 大小
data_extra_copy_loop:
    bgeu    t1, t2, check_data        # 目的地址 >= 结束地址，完成
    lw      a0, 0(t0)                 # 从源加载一个字
    sw      a0, 0(t1)                 # 存入目的
    addi    t0, t0, 4
    addi    t1, t1, 4
    j       data_extra_copy_loop

check_data:
    /* ---- 拷贝 .data ---- */
    la      t0, _data_load_start      # 源地址 (LMA)
    la      t1, _data_start           # 目的地址 (VMA)
    beq     t0, t1, check_text        # 若相同，跳过
    la      t2, _data_size            # 大小（注意：这是符号地址，需取值）
    add     t2, t1, t2                # 目的结束地址 = 目的起始 + 大小
data_copy_loop:
    bgeu    t1, t2, check_text        # 目的地址 >= 结束地址，完成
    lw      a0, 0(t0)                 # 从源加载一个字
    sw      a0, 0(t1)                 # 存入目的
    addi    t0, t0, 4
    addi    t1, t1, 4
    j       data_copy_loop

check_text:
    /* ---- 拷贝 .text ---- */
    la      t0, _text_load_start
    la      t1, _text_start
    beq     t0, t1, check_rodata
    la      t2, _text_size
    add     t2, t1, t2
text_copy_loop:
    bgeu    t1, t2, check_rodata
    lw      a0, 0(t0)
    sw      a0, 0(t1)
    addi    t0, t0, 4
    addi    t1, t1, 4
    j       text_copy_loop

check_rodata:
    /* ---- 拷贝 .rodata ---- */
    la      t0, _rodata_load_start
    la      t1, _rodata_start
    beq     t0, t1, done_copy
    la      t2, _rodata_size
    add     t2, t1, t2
rodata_copy_loop:
    bgeu    t1, t2, done_copy
    lw      a0, 0(t0)
    sw      a0, 0(t1)
    addi    t0, t0, 4
    addi    t1, t1, 4
    j       rodata_copy_loop

done_copy:
    ret