// FUN_006a1b70 at 006a1b70

int __fastcall FUN_006a1b70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100);
  iVar1 = iVar4 >> 0x1f;
  iVar3 = 0;
  uVar5 = 0;
  if (iVar4 / 0x1c + iVar1 != iVar1) {
    piVar2 = *(int **)(param_1 + 100);
    do {
      if (*piVar2 != 0) {
        iVar3 = iVar3 + 1;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 7;
    } while (uVar5 < (uint)((*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100)) / 0x1c));
  }
  return iVar3;
}

