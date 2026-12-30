// FUN_0081f320 at 0081f320

/* WARNING: Instruction at (ram,0x0081f368) overlaps instruction at (ram,0x0081f364)
    */

undefined8 FUN_0081f320(void)

{
  char extraout_CH;
  int unaff_EBX;
  int unaff_EBP;
  undefined8 uVar1;
  
  uVar1 = FUN_0081f331();
  *(char *)(unaff_EBP + 0x65) = *(char *)(unaff_EBP + 0x65) - (char)uVar1;
  *(char *)(unaff_EBX + 0x51) = *(char *)(unaff_EBX + 0x51) + extraout_CH;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar1;
}

