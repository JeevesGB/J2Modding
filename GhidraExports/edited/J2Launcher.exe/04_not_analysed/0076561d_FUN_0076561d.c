// FUN_0076561d at 0076561d

void FUN_0076561d(void)

{
  if (DAT_00a2f724 == 0) {
    FUN_0076530f();
  }
                    /* WARNING: Could not recover jumptable at 0x00765634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00a2f724 + 8))();
  return;
}

