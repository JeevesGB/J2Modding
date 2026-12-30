// FUN_0056fda0 at 0056fda0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0056fda0(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  _DAT_007abfac = 8;
  piVar2 = FUN_00571db0();
  DAT_007abfa8 = FUN_0056e300(0x120,0x10,0,0,piVar2);
  piVar2 = FUN_00571db0();
  DAT_007abfb0 = FUN_0056e300(0x10,0x10,0,0,piVar2);
  uVar1 = 0;
  iVar3 = 0;
  do {
    *(ushort *)(iVar3 + DAT_007abfb0) = uVar1;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar1 < 8);
  DAT_007abfb4 = 0;
  return &DAT_007abfa8;
}

