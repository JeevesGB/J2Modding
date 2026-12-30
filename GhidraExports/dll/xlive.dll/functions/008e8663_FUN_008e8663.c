// FUN_008e8663 at 008e8663

void __thiscall
FUN_008e8663(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x50) = param_5;
  *(undefined4 **)(param_1 + 0x4c) = param_4;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return;
}

