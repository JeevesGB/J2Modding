// FUN_00905343 at 00905343

int FUN_00905343(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1;
  param_1 = FUN_0090450e(0);
  do {
    param_1 = FUN_0090450e(param_1);
    if (param_1 == 0) break;
  } while (*(int *)(param_1 + 0xc) != param_2);
  iVar4 = FUN_008f1cee(param_1);
  uVar2 = *(int *)(param_3 + 0xc) + (*(int *)(iVar4 + 8) - *(int *)(iVar4 + 0xc));
  if (0 < (int)uVar2) {
    if (*(uint *)(param_3 + 8) <= uVar2) {
      FUN_008f1c55(*(undefined4 *)(iVar3 + 8),param_3);
      return 0;
    }
    *(uint *)(param_3 + 8) = *(uint *)(param_3 + 8) - uVar2;
    *(uint *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - uVar2;
  }
  FUN_00904f51(param_3,param_1);
  param_1 = *(int *)(param_3 + 8);
  do {
    if (*(int *)(param_3 + 0xc) != *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) break;
    param_1 = param_1 + *(int *)(iVar4 + 8);
    iVar5 = FUN_008f1cee(iVar4);
    param_3 = iVar4;
    iVar4 = iVar5;
  } while (iVar5 != 0);
  piVar1 = (int *)(iVar3 + 0xac);
  *piVar1 = *piVar1 + 0x20000;
  return param_1;
}

