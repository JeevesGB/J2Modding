// FUN_00864615 at 00864615

void __fastcall FUN_00864615(int param_1)

{
  if (*(int **)(param_1 + 100) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00864621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 100) + 0x24))();
    return;
  }
  return;
}

