// FUN_0049d8fa at 0049d8fa

void FUN_0049d8fa(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  iVar2 = param_1;
  piVar3 = (int *)(param_1 + 0x24);
  local_8 = 0;
  if (0 < (*(int *)(param_1 + 0x28) - *piVar3) / 0x74) {
    param_1 = 0;
    do {
      piVar1 = (int *)(param_1 + 0x10 + *piVar3);
      if (*piVar1 != 0) {
        FUN_0056a7f0(piVar1);
      }
      FUN_0044acb6();
      FUN_00499328();
      local_8 = local_8 + 1;
      param_1 = param_1 + 0x74;
    } while (local_8 < (*(int *)(iVar2 + 0x28) - *piVar3) / 0x74);
  }
  FUN_004c05cf();
  return;
}

