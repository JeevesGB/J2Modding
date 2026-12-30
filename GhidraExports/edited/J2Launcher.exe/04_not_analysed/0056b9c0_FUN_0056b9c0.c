// FUN_0056b9c0 at 0056b9c0

/* WARNING: Instruction at (ram,0x0056baa1) overlaps instruction at (ram,0x0056ba9d)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0056b9c0(void)

{
  undefined4 uVar1;
  byte extraout_CL;
  byte bVar2;
  bool in_ZF;
  byte in_TF;
  
  if (in_ZF) {
    uVar1 = FUN_0082a00d();
    FUN_0082a00d();
    FUN_004e15ec();
    LOCK();
    UNLOCK();
    return uVar1;
  }
  uVar1 = FUN_0082a00d();
  FUN_0082a00d();
  bVar2 = extraout_CL;
  if ((in_TF & 1) != 0) {
    bVar2 = 0xbe;
  }
  _DAT_5500eb59 = _DAT_5500eb59 << (bVar2 & 0x1f) | DAT_0056b990 >> 0x20 - (bVar2 & 0x1f);
  FUN_004e15ec();
  return uVar1;
}

