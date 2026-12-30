// FUN_005b0820 at 005b0820

undefined4 __fastcall FUN_005b0820(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x150)) {
    return *(undefined4 *)(param_1 + 0x14c);
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x154)) {
    return *(undefined4 *)(param_1 + 0x148);
  }
  return *(undefined4 *)
          (param_1 + 0x148 + (uint)(*(uint *)(param_1 + 0x150) < *(uint *)(param_1 + 0x154)) * 4);
}

