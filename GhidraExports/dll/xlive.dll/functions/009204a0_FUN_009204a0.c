// FUN_009204a0 at 009204a0

undefined4 FUN_009204a0(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_00ab60c0 == 0) {
    return 0x8000ffff;
  }
  piVar1 = (int *)FUN_0091d3ca(DAT_00ab60c0);
                    /* WARNING: Could not recover jumptable at 0x009204c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x10))();
  return uVar2;
}

