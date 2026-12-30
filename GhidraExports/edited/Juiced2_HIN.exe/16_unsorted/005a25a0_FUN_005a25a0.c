// FUN_005a25a0 at 005a25a0

void __thiscall
FUN_005a25a0(void *this,undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  for (; param_4 != 0; param_4 = param_4 + -1) {
    FUN_0060bc90(param_3);
    (**(code **)(*(int *)this + 0x50))(param_1,param_2,param_3,param_6,param_7);
    param_3 = param_3 + param_5;
  }
  return;
}

