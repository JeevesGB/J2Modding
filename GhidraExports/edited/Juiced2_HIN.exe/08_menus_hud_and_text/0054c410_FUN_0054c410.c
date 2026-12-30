// FUN_0054c410 at 0054c410

void FUN_0054c410(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int **)(unaff_ESI + 0xe4) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0xe4) + 0x3c))();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0054c430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(unaff_ESI + 0xe4) + 0x34))();
      return;
    }
  }
  return;
}

