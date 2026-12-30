// FUN_00765637 at 00765637

void FUN_00765637(void)

{
  if (DAT_00a2f724 == 0) {
    FUN_0076530f();
  }
                    /* WARNING: Could not recover jumptable at 0x0076564a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00a2f724 + 0xc))();
  return;
}

