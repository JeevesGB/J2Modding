// FUN_005a15d0 at 005a15d0

undefined4 __fastcall FUN_005a15d0(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x10)) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x14)) {
    return *(undefined4 *)(param_1 + 8);
  }
  return *(undefined4 *)
          (param_1 + 8 + (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) * 4);
}

