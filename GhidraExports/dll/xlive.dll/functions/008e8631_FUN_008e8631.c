// FUN_008e8631 at 008e8631

void __thiscall
FUN_008e8631(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(undefined4 **)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return;
}

