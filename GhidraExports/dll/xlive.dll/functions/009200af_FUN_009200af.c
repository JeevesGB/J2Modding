// FUN_009200af at 009200af

void FUN_009200af(void)

{
  if (DAT_00ab60b8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009200c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00ab60b8 + 0x10))();
    return;
  }
  return;
}

