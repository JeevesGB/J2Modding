// FUN_0075639a at 0075639a

/* WARNING: Instruction at (ram,0x00756405) overlaps instruction at (ram,0x00756402)
    */

void FUN_0075639a(void)

{
  undefined4 in_EAX;
  int unaff_EBX;
  uint in_stack_00000024;
  
  *(byte *)(unaff_EBX + -0x53) = *(byte *)(unaff_EBX + -0x53) & (byte)((uint)in_EAX >> 8);
  if ((in_stack_00000024 & 0x40) != 0) {
    return;
  }
  return;
}

