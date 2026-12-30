// FUN_00ae0cd4 at 00ae0cd4

void FUN_00ae0cd4(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00ae0eb8 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x10002df0))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x00ae0eb1 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x10002cf8))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00ae0e96 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x10002da0))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x00ae0e8b */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x10002df0))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00ae0d28 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((param_3 - 4) * 4 + 0x10002c68))();
      return;
    }
                    /* WARNING: Could not emulate address calculation at 0x00ae0d21 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(((uint)param_1 & 3) * 4 + 0x10002b70))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00ae0d30 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 * 4 + 0x10002bec))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Could not emulate address calculation at 0x00ae0d09 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((param_3 & 3) * 4 + 0x10002c58))();
  return;
}

