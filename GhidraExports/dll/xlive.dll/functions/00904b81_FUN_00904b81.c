// FUN_00904b81 at 00904b81

void FUN_00904b81(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_008f1c73(param_1,param_2);
  }
  return;
}

