// FUN_005427a0 at 005427a0

void __fastcall FUN_005427a0(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    return;
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x68)) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x5c + (uint)(*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x68)) * 4)
       = 0;
  return;
}

