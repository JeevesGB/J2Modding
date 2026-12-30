// FUN_00ae2b94 at 00ae2b94

void FUN_00ae2b94(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00ae2d78 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x10004cb0))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x00ae2d71 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x10004bb8))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00ae2d56 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x10004c60))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x00ae2d4b */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x10004cb0))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00ae2be8 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((param_3 - 4) * 4 + 0x10004b28))();
      return;
    }
                    /* WARNING: Could not emulate address calculation at 0x00ae2be1 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(((uint)param_1 & 3) * 4 + 0x10004a30))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00ae2bf0 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 * 4 + 0x10004aac))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Could not emulate address calculation at 0x00ae2bc9 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((param_3 & 3) * 4 + 0x10004b18))();
  return;
}

