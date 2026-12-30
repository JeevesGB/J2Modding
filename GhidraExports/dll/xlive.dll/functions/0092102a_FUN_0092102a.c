// FUN_0092102a at 0092102a

void __thiscall FUN_0092102a(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xb8) != 0) {
    param_2 = FUN_0092053a(param_2,*(int *)(param_1 + 0xb8));
  }
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x2c))
            (*(int **)(param_1 + 0x14c),0,0,1,param_2,0x3f800000,0);
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x14))(*(int **)(param_1 + 0x14c));
  return;
}

