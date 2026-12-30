// FUN_008caa29 at 008caa29

void FUN_008caa29(HLOCAL param_1)

{
  if (param_1 != (HLOCAL)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008caa35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LocalFree(param_1);
    return;
  }
  return;
}

