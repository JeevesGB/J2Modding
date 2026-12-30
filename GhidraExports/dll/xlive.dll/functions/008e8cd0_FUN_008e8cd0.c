// FUN_008e8cd0 at 008e8cd0

void __thiscall
FUN_008e8cd0(int *param_1,undefined2 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  *(undefined2 *)(param_1 + 0x37) = param_2;
  param_1[0x38] = param_3;
  param_1[0x39] = param_9;
  param_1[0x3a] = param_8;
  FUN_008e8695(param_5,param_6,0,param_7);
  FUN_008e8631(param_4,param_6,0,0);
  (**(code **)(*param_1 + 0x24))();
  return;
}

