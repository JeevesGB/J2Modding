// FUN_009aba78 at 009aba78

void __thiscall
FUN_009aba78(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  if ((*(code **)(param_1 + 4) != (code *)0x0) && ((*(uint *)(param_1 + 8) & param_3) != 0)) {
    (**(code **)(param_1 + 4))(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

