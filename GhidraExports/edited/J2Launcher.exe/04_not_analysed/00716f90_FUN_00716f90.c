// FUN_00716f90 at 00716f90

/* WARNING: Instruction at (ram,0x00717030) overlaps instruction at (ram,0x0071702c)
    */

undefined8 FUN_00716f90(undefined4 param_1)

{
  uint uVar1;
  byte extraout_CL;
  int unaff_EBX;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  
  uVar1 = FUN_00716fa2();
  if ((bool)in_ZF || in_OF != in_SF) {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(unaff_EBX + (uVar1 & 0xff)));
    *(int *)(unaff_EBX + 0x5d) = *(int *)(unaff_EBX + 0x5d) << (extraout_CL & 0x1f);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(param_1,uVar1);
}

