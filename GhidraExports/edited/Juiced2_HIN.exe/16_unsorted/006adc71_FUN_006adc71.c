// FUN_006adc71 at 006adc71

void FUN_006adc71(void)

{
  if (DAT_00796ca8 == (code *)0x0) {
    DAT_00796ca8 = (code *)FUN_006adb14(2);
  }
                    /* WARNING: Could not recover jumptable at 0x006adc86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00796ca8)();
  return;
}

