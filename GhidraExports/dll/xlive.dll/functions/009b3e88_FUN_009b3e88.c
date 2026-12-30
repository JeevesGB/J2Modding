// FUN_009b3e88 at 009b3e88

void __thiscall FUN_009b3e88(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x14) != 3) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    *(undefined1 *)(param_1 + 0x361) = 0;
    *(undefined1 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x18) = param_2;
    FUN_009b29df();
  }
  return;
}

