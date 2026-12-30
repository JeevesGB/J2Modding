// FUN_009b27fc at 009b27fc

void __thiscall FUN_009b27fc(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x26) & 1) == 0) {
    if (0x1000 < (ushort)(param_2 - *(short *)(param_1 + 0x24))) {
      *(short *)(param_1 + 0x24) = param_2 + -0x800;
    }
  }
  return;
}

