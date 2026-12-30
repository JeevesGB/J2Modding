// FUN_00879100 at 00879100

/* WARNING: Instruction at (ram,0x0087918e) overlaps instruction at (ram,0x0087918a)
    */

undefined8 FUN_00879100(void)

{
  byte extraout_CH;
  int unaff_EBX;
  undefined8 uVar1;
  
  uVar1 = FUN_00879112();
  *(byte *)(unaff_EBX + 0x5d) = *(byte *)(unaff_EBX + 0x5d) | extraout_CH;
  *(char *)uVar1 = *(char *)uVar1 + (char)uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar1;
}

