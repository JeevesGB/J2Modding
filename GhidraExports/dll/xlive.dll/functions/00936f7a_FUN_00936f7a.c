// FUN_00936f7a at 00936f7a

void FUN_00936f7a(void)

{
  if (DAT_00ab61ac != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00936f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00ab61ac)();
    return;
  }
  return;
}

