// FUN_00543150 at 00543150

undefined4 __fastcall FUN_00543150(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x70)) {
    return *(undefined4 *)(param_1 + 0x6c);
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x74)) {
    return *(undefined4 *)(param_1 + 0x68);
  }
  return *(undefined4 *)
          (param_1 + 0x68 + (uint)(*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x74)) * 4);
}

