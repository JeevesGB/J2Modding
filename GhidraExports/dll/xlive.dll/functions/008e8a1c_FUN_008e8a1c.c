// FUN_008e8a1c at 008e8a1c

void __thiscall
FUN_008e8a1c(int *param_1,undefined2 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  *(undefined2 *)(param_1 + 0x1f) = param_2;
  param_1[0x20] = param_3;
  param_1[0x21] = param_9;
  param_1[0x22] = param_8;
  FUN_008e8663(param_5,param_6,0,param_7);
  FUN_008e8631(param_4,param_6,0,0);
  (**(code **)(*param_1 + 0x24))();
  return;
}

