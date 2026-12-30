// FUN_00b35594 at 00b35594

void FUN_00b35594(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00b3577c */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x1000b248))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x00b35775 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x1000b14c))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00b3575a */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x1000b1f8))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x00b3574f */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x1000b248))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00b355e8 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((param_3 - 4) * 4 + 0x1000b0bc))();
      return;
    }
                    /* WARNING: Could not emulate address calculation at 0x00b355e1 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(((uint)param_1 & 3) * 4 + 0x1000afc0))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00b355f0 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 * 4 + 0x1000b040))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Could not emulate address calculation at 0x00b355c9 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((param_3 & 3) * 4 + 0x1000b0ac))();
  return;
}

