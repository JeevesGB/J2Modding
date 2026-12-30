// FUN_004df6ba at 004df6ba

void FUN_004df6ba(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_004df707 + (param_2 ^ 0x83fbbef0) * 4);
  FUN_004df7b9();
                    /* WARNING: Could not recover jumptable at 0x004df6ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iVar1 + -0x6fd7398a))();
  return;
}

