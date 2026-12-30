// FUN_00542c50 at 00542c50

int __fastcall FUN_00542c50(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x1bc)) {
    return param_1 + 0x1ac;
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x1c0)) {
    return param_1 + 0x19c;
  }
  return (uint)(*(uint *)(param_1 + 0x1bc) < *(uint *)(param_1 + 0x1c0)) * 0x10 + param_1 + 0x19c;
}

