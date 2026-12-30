// FUN_009c4130 at 009c4130

undefined4 __thiscall
FUN_009c4130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined1 *)(param_1 + 0x38) = 0;
  return 0;
}

