// FUN_009adc76 at 009adc76

void __thiscall
FUN_009adc76(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(int *)(param_1 + 0x3c) = param_3;
  *(int *)(param_1 + 0x44) = param_5;
  *(undefined4 *)(param_1 + 0x48) = param_4;
  *(int *)(param_1 + 0x4c) = param_3 + param_5;
  FUN_009adaa0(param_6);
  return;
}

