// FUN_008925de at 008925de

void __thiscall FUN_008925de(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x324) == 0) {
    iVar1 = FUN_0088decc();
    *(int *)(param_1 + 0x324) = iVar1;
    if (iVar1 == 0) {
      *param_2 = 0;
      *param_3 = 0;
      return;
    }
  }
  FUN_0088cbe6(param_2,param_3);
  return;
}

