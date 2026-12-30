// FUN_004c929d at 004c929d

undefined4 __fastcall FUN_004c929d(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < (uint)((DAT_007a8ac0 - DAT_007a8abc) / 0x8c)) {
    uVar1 = *(undefined4 *)(param_1 * 0x8c + DAT_007a8abc);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

