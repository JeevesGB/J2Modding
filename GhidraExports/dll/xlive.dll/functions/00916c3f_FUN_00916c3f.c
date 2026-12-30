// FUN_00916c3f at 00916c3f

undefined4 __thiscall FUN_00916c3f(int param_1,byte *param_2)

{
  if ((*param_2 & 0x10) != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return 0;
}

