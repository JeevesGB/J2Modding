// FUN_0078a76e at 0078a76e

/* WARNING: Instruction at (ram,0x0078a852) overlaps instruction at (ram,0x0078a84f)
    */

undefined8 FUN_0078a76e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  uint in_stack_0000001c;
  
  *(byte *)(unaff_EDI + 0x54890078) = *(byte *)(unaff_EDI + 0x54890078) & (byte)((uint)in_EAX >> 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  if ((in_stack_0000001c & 1) == 0) {
    return CONCAT44(in_stack_00000010,unaff_EBP + 0x14);
  }
  return CONCAT44(in_stack_00000010,unaff_EBP + 0x14);
}

