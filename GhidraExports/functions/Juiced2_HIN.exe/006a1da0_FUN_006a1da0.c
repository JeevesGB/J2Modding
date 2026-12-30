// FUN_006a1da0 at 006a1da0

undefined4 __fastcall FUN_006a1da0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100);
  iVar1 = iVar5 >> 0x1f;
  uVar4 = 0;
  uVar6 = 0;
  if (iVar5 / 0x1c + iVar1 != iVar1) {
    piVar3 = *(int **)(param_1 + 100);
    do {
      if (*piVar3 != 0) {
        if (uVar4 == uVar6) {
          uVar2 = FUN_005daa20(*piVar3);
          return uVar2;
        }
        uVar4 = uVar4 + 1;
      }
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 7;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100)) / 0x1c));
  }
  return 0;
}

