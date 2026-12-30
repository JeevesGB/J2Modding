// FUN_00857a20 at 00857a20

/* WARNING: Instruction at (ram,0x00857a67) overlaps instruction at (ram,0x00857a63)
    */

void FUN_00857a20(void)

{
  undefined4 uVar1;
  char extraout_DH;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  
  uVar1 = FUN_00857a33();
  *(int *)(unaff_EBP + 0x2f) = *(int *)(unaff_EBP + 0x2f) << 0x13;
  *(char *)(unaff_retaddr + -0x73) = *(char *)(unaff_retaddr + -0x73) + extraout_DH;
  *unaff_EDI = uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

