// FUN_009ba671 at 009ba671

void __thiscall FUN_009ba671(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | *(byte *)(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  FUN_009ba5cd();
  return;
}

