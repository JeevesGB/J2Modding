// FUN_0059bfa0 at 0059bfa0

void __fastcall FUN_0059bfa0(int param_1)

{
  ulonglong uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xe8); local_8 = local_8 + 1) {
    uVar1 = FUN_00401000();
    _BinkSetVolume_12(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0xec + local_8 * 4),
                      (int)uVar1);
  }
  return;
}

