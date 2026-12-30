// FUN_00b55044 at 00b55044

void FUN_00b55044(void)

{
  int iVar1;
  
  FUN_00b57d04();
  FUN_00b57ad4();
  iVar1 = FUN_00b54e54();
                    /* WARNING: Could not recover jumptable at 0x00b5506f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iVar1 + -2))();
  return;
}

