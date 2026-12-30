// FUN_00918cdc at 00918cdc

void FUN_00918cdc(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    FUN_009121dd(param_1);
    param_1 = iVar1;
  }
  return;
}

