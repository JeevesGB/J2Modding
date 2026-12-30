// FUN_00920480 at 00920480

void FUN_00920480(void)

{
  int *piVar1;
  
  if (DAT_00ab60c0 == 0) {
    return;
  }
  piVar1 = (int *)FUN_0091d3ca(DAT_00ab60c0);
                    /* WARNING: Could not recover jumptable at 0x0092049d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))();
  return;
}

