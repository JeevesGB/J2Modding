// FUN_009204c5 at 009204c5

void FUN_009204c5(void)

{
  int *piVar1;
  
  if (DAT_00ab60c0 != 0) {
    piVar1 = (int *)FUN_0091d3ca(DAT_00ab60c0);
    (**(code **)(*piVar1 + 0x34))();
    piVar1 = (int *)FUN_0091d3ca(DAT_00ab60c0);
                    /* WARNING: Could not recover jumptable at 0x009204f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x14))();
    return;
  }
  return;
}

