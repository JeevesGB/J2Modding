// FUN_006921d0 at 006921d0

int __fastcall FUN_006921d0(undefined4 param_1,int param_2)

{
  if (DAT_007698c0 <= *(uint *)(param_2 + 0x58)) {
    return param_2 + 0x2c;
  }
  if (DAT_007698c0 <= *(uint *)(param_2 + 0x5c)) {
    return param_2;
  }
  return (uint)(*(uint *)(param_2 + 0x58) < *(uint *)(param_2 + 0x5c)) * 0x2c + param_2;
}

