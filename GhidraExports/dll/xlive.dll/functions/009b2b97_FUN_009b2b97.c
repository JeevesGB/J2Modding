// FUN_009b2b97 at 009b2b97

void __thiscall FUN_009b2b97(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x30 + (uint)*(ushort *)(param_1 + 0x13a) * 8) = param_2;
  *(undefined1 *)(param_1 + 0x32 + (uint)*(ushort *)(param_1 + 0x13a) * 8) = 0;
  *(undefined1 *)(param_1 + 0x33 + (uint)*(ushort *)(param_1 + 0x13a) * 8) =
       *(undefined1 *)(param_1 + 0x13a);
  *(undefined4 *)(param_1 + 0x34 + (uint)*(ushort *)(param_1 + 0x13a) * 8) = 0;
  *(short *)(param_1 + 0x13a) = *(short *)(param_1 + 0x13a) + 1;
  *(short *)(param_1 + 0x13c) = *(short *)(param_1 + 0x13c) + 1;
  return;
}

