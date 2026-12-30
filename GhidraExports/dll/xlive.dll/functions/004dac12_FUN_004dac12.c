// FUN_004dac12 at 004dac12

int __thiscall FUN_004dac12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x18) = param_2 * 100;
  iVar1 = FUN_004daa47();
  if (iVar1 == 0) {
    iVar1 = FUN_004dab75(param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_004da78f();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_004dab5c();
    }
    FUN_004da6ec();
  }
  return iVar1;
}

