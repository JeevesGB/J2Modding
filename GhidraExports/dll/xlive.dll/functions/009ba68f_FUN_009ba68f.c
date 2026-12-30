// FUN_009ba68f at 009ba68f

void __thiscall FUN_009ba68f(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 4;
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfb;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  FUN_009ba5cd();
  return;
}

