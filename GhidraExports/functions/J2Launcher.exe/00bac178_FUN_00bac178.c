// FUN_00bac178 at 00bac178

void FUN_00bac178(void)

{
  int iVar1;
  
  FUN_00baee38();
  FUN_00baec08();
  iVar1 = FUN_00babf88();
                    /* WARNING: Could not recover jumptable at 0x00bac1a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iVar1 + -2))();
  return;
}

