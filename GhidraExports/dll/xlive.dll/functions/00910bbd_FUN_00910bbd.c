// FUN_00910bbd at 00910bbd

void __thiscall FUN_00910bbd(int param_1,undefined4 param_2,byte param_3)

{
  FUN_0092033d(param_2,*(undefined4 *)(param_1 + 0x1c));
  FUN_0092041d(param_2,*(uint *)(param_1 + 0x44) & 0xffffff | (uint)param_3 << 0x18);
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_009203fe(param_2,*(undefined4 *)(param_1 + 0x48));
  }
  return;
}

