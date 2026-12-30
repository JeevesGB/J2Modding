// FUN_009cb06f at 009cb06f

void __thiscall FUN_009cb06f(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2,param_3);
  if (-1 < iVar1) {
    FUN_009ca96f(param_2,param_3);
    FUN_009ca877(param_2,param_3,L"mediaInstances",param_1 + 0x1b,param_1 + 0x1c);
  }
  return;
}

