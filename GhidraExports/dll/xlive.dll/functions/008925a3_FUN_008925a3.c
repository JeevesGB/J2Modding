// FUN_008925a3 at 008925a3

void __thiscall FUN_008925a3(int param_1,undefined2 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x324) == 0) {
    iVar1 = FUN_0088decc();
    *(int *)(param_1 + 0x324) = iVar1;
    if (iVar1 == 0) {
      *param_2 = 0;
      return;
    }
  }
  FUN_0088d50f(param_2);
  return;
}

