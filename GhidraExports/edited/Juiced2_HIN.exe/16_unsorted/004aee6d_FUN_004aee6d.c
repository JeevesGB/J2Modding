// FUN_004aee6d at 004aee6d

int __fastcall FUN_004aee6d(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0x24);
    do {
      if (*(int *)(*piVar2 + 0xc) == 1) {
        iVar1 = iVar1 + 1;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2));
  }
  return iVar1;
}

