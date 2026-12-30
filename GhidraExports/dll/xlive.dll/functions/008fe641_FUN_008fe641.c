// FUN_008fe641 at 008fe641

void __fastcall FUN_008fe641(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  DWORD DVar5;
  
  FUN_008f0cd4(param_1);
  DVar5 = GetTickCount();
  param_1[0x12] = param_1[0x12] + 1;
  uVar1 = param_1[0x12];
  param_1[0x13] = DVar5;
  while ((piVar4 = (int *)param_1[0x10], piVar4 != param_1 + 0x10 && ((uint)piVar4[2] <= uVar1))) {
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar4 = 0;
    piVar4[2] = -1;
    (*(code *)piVar4[3])(piVar4[4],piVar4);
  }
  (**(code **)(*param_1 + 4))();
  FUN_008f15a5();
  return;
}

