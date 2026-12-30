// FUN_00af6c64 at 00af6c64

void FUN_00af6c64(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Jumptable at 0x00af6e4c did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_0040ca38 + param_3 * 4))();
        return;
      }
                    /* WARNING: Jumptable at 0x00af6e45 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_0040c93c + ((uint)param_1 & 3) * 4))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Jumptable at 0x00af6e2a did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_0040c9e8)[-uVar1])();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Jumptable at 0x00af6e1f did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0040ca38 + (param_3 & 3) * 4))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Jumptable at 0x00af6cb8 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_0040c8ac + (param_3 - 4) * 4))();
      return;
    }
                    /* WARNING: Jumptable at 0x00af6cb1 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0040c7b0 + ((uint)param_1 & 3) * 4))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Jumptable at 0x00af6cc0 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0040c830 + uVar1 * 4))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Jumptable at 0x00af6c99 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0040c89c)[param_3 & 3])();
  return;
}

