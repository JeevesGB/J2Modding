// FUN_00640c60 at 00640c60

undefined4 * FUN_00640c60(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_007b5ae4 != 0) {
    return &DAT_007b5ae4;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x209c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_00640d10();
    if (iVar2 == 0) goto LAB_00640cc4;
    if ((*(uint *)(iVar2 + 0x2c) & 0x40000000) == 0) {
      LOCK();
      *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x8000000;
      UNLOCK();
      goto LAB_00640cc4;
    }
    FUN_00641760();
  }
  iVar2 = 0;
LAB_00640cc4:
  FUN_006417a0();
  if (iVar2 != 0) {
    uVar3 = InterlockedDecrement((LONG *)(iVar2 + 0x2c));
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return &DAT_007b5ae4;
}

