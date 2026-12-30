// FUN_008f130e at 008f130e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008f130e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008f1246();
  if (iVar1 == 0) {
    uVar2 = 0x80072747;
  }
  else {
    _DAT_00ab55d4 = 0;
    DAT_00ab55cc = DAT_00ab55ec;
    DAT_00ab55d0 = DAT_00ab55f0;
    FUN_008f0d10(1);
    uVar2 = 0;
  }
  return uVar2;
}

