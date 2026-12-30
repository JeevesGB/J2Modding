// FUN_009cb0b0 at 009cb0b0

void __thiscall FUN_009cb0b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2,param_3);
  if (-1 < iVar1) {
    FUN_009ca96f(param_2,param_3);
    FUN_009caba5(param_2,param_3,L"mediaInstances",param_1 + 0x1b,param_1 + 0x1c);
  }
  return;
}

