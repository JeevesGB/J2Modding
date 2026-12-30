// FUN_0068a750 at 0068a750

/* WARNING: Instruction at (ram,0x0068a7be) overlaps instruction at (ram,0x0068a7bb)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0068a82b) */
/* WARNING: Removing unreachable block (ram,0x00000c3e) */

undefined8 __fastcall
FUN_0068a750(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint unaff_EBX;
  byte in_TF;
  uint in_stack_0000001c;
  
  if ((in_TF & 1) != 0) {
    param_1 = 0xbe;
  }
  *(uint *)(&DAT_00f9c158 + in_stack_0000001c) =
       *(uint *)(&DAT_00f9c158 + in_stack_0000001c) << (param_1 & 0x1f) |
       unaff_EBX >> 0x20 - (param_1 & 0x1f);
  if (((in_stack_0000001c & 0x800) != 0) == ((in_stack_0000001c & 0x80) != 0)) {
    return CONCAT44(param_2,param_5);
  }
  return CONCAT44(param_2,param_5);
}

