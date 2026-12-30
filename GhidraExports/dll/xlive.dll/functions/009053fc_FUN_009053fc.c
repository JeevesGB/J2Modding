// FUN_009053fc at 009053fc

void FUN_009053fc(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_0090450e(0);
  if ((iVar2 == 0) || (-1 < param_2 - *(int *)(iVar2 + 0xc))) {
    puVar1 = *(undefined4 **)(param_1 + 0x3c);
    *param_3 = param_1 + 0x38;
    param_3[1] = (int)puVar1;
    *puVar1 = param_3;
    *(int **)(param_1 + 0x3c) = param_3;
  }
  else {
    do {
      iVar2 = FUN_0090450e(iVar2);
      if (iVar2 == 0) break;
    } while (param_2 - *(int *)(iVar2 + 0xc) < 0);
    iVar3 = FUN_008f1cee(iVar2);
    uVar4 = (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 0xc)) + param_3[3];
    if (0 < (int)uVar4) {
      if ((uint)param_3[2] <= uVar4) {
        FUN_008f1c55(*(undefined4 *)(param_1 + 8),param_3);
        return;
      }
      param_3[2] = param_3[2] - uVar4;
      param_3[3] = param_3[3] - uVar4;
    }
    FUN_00904f51(param_3,iVar2);
  }
  return;
}

