// FUN_005cc800 at 005cc800

int __fastcall FUN_005cc800(undefined4 param_1,int param_2)

{
  if (DAT_007698c0 <= *(uint *)(param_2 + 0x60)) {
    return param_2 + 0x30;
  }
  if (DAT_007698c0 <= *(uint *)(param_2 + 100)) {
    return param_2;
  }
  return (uint)(*(uint *)(param_2 + 0x60) < *(uint *)(param_2 + 100)) * 0x30 + param_2;
}

