// FUN_0042dbd5 at 0042dbd5

void FUN_0042dbd5(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0042a213();
  iVar1 = *(int *)(param_1 + 0xac);
  *(int *)(iVar1 + 0xd50) = param_1;
  *(code **)(iVar1 + 0xd4c) = FUN_0042d76f;
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

