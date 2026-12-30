// FUN_00593210 at 00593210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00593210(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  _DAT_007adbdc = 0x20;
  piVar2 = FUN_00571db0();
  DAT_007adbd8 = FUN_0056e300(0x600,0x10,0,0,piVar2);
  piVar2 = FUN_00571db0();
  DAT_007adbe0 = FUN_0056e300(0x40,0x10,0,0,piVar2);
  uVar1 = 0;
  iVar3 = 0;
  do {
    *(ushort *)(iVar3 + DAT_007adbe0) = uVar1;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar1 < 0x20);
  DAT_007adbe4 = 0;
  return &DAT_007adbd8;
}

