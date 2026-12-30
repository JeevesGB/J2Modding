// FUN_00b89bd8 at 00b89bd8

undefined4 FUN_00b89bd8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_3 < 7) {
                    /* WARNING: Could not emulate address calculation at 0x00b89bf8 */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_3 * 4 + 0x10008570))();
    return uVar1;
  }
  return 0x80070057;
}

