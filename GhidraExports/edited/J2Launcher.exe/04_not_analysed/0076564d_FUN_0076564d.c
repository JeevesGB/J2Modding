// FUN_0076564d at 0076564d

void FUN_0076564d(void)

{
  if (DAT_00a2f724 == 0) {
    FUN_0076530f();
  }
                    /* WARNING: Could not recover jumptable at 0x00765660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00a2f724 + 0x14))();
  return;
}

