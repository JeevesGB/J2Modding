// FUN_008e8695 at 008e8695

void __thiscall
FUN_008e8695(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  *(undefined4 *)(param_1 + 0xb0) = param_5;
  *(undefined4 **)(param_1 + 0xac) = param_4;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return;
}

