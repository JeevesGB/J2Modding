// FUN_00af7084 at 00af7084

void FUN_00af7084(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Jumptable at 0x00af726c did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_0040ce58 + param_3 * 4))();
        return;
      }
                    /* WARNING: Jumptable at 0x00af7265 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_0040cd5c)[(uint)param_1 & 3])();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Jumptable at 0x00af724a did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_0040ce08 + uVar1 * -4))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Jumptable at 0x00af723f did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0040ce58 + (param_3 & 3) * 4))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Jumptable at 0x00af70d8 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_0040cccc + (param_3 - 4) * 4))();
      return;
    }
                    /* WARNING: Jumptable at 0x00af70d1 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0040cbd0 + ((uint)param_1 & 3) * 4))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Jumptable at 0x00af70e0 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0040cc50 + uVar1 * 4))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Jumptable at 0x00af70b9 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0040ccbc + (param_3 & 3) * 4))();
  return;
}

