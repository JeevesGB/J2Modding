// FUN_0068b3a0 at 0068b3a0

undefined4 __fastcall FUN_0068b3a0(undefined4 param_1,int param_2)

{
  if (DAT_007698c0 <= *(uint *)(param_2 + 0x5c4)) {
    return *(undefined4 *)(param_2 + 0x598);
  }
  if (DAT_007698c0 <= *(uint *)(param_2 + 0x5c8)) {
    return *(undefined4 *)(param_2 + 0x56c);
  }
  return *(undefined4 *)
          ((uint)(*(uint *)(param_2 + 0x5c4) < *(uint *)(param_2 + 0x5c8)) * 0x2c + 0x56c + param_2)
  ;
}

