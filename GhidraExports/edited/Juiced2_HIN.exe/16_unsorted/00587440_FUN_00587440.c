// FUN_00587440 at 00587440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00587440(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  _DAT_007adbcc = 0x10;
  piVar2 = FUN_00571db0();
  DAT_007adbc8 = FUN_0056e300(0x1700,0x10,0,0,piVar2);
  piVar2 = FUN_00571db0();
  DAT_007adbd0 = FUN_0056e300(0x20,0x10,0,0,piVar2);
  uVar1 = 0;
  iVar3 = 0;
  do {
    *(ushort *)(iVar3 + DAT_007adbd0) = uVar1;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar1 < 0x10);
  DAT_007adbd4 = 0;
  return &DAT_007adbc8;
}

