// FUN_0089c9ae at 0089c9ae

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0089c9ae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_00a79acc != 0) {
    DAT_00a7b2d0 = 1;
    iVar1 = FUN_004fe994();
    if (iVar1 != 0) {
      iVar2 = FUN_008c11d3(*(undefined4 *)(DAT_00a79acc + 0x10));
      iVar1 = DAT_00a79acc;
      iVar4 = 0;
      if (iVar2 == 0) {
        if ((_DAT_00a7b2d8 & 1) == 0) {
          _DAT_00a7b2d8 = _DAT_00a7b2d8 | 1;
          DAT_00a7b2d4 = 100 / (*(int *)(DAT_00a79acc + 0x40) + 1);
        }
        uVar3 = FUN_0089c8b2(param_2,param_3);
        iVar4 = (int)((longlong)(ulonglong)(uVar3 & 0xff) / (longlong)DAT_00a7b2d4);
        iVar2 = *(int *)(iVar1 + 0x40);
        if (iVar2 <= iVar4) {
          iVar4 = iVar2;
        }
      }
      FUN_0094938b(*(undefined4 *)(iVar1 + 0x3c),iVar4,iVar4,iVar4,1,1);
      FUN_004fe9a0();
    }
    DAT_00a7b2d0 = 0;
  }
  return;
}

