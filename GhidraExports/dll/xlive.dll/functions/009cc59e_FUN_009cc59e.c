// FUN_009cc59e at 009cc59e

undefined4 __fastcall FUN_009cc59e(int *param_1)

{
  int iVar1;
  
  if (param_1[7] == 0) {
    iVar1 = param_1[1] + 0x30;
  }
  else {
    iVar1 = param_1[1] + 0x38;
  }
  param_1[0x34] = iVar1;
  (**(code **)(*param_1 + 0x30))();
  return 0;
}

