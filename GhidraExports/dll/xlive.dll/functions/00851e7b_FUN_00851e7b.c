// FUN_00851e7b at 00851e7b

void __fastcall FUN_00851e7b(int param_1)

{
  if (*(int **)(param_1 + 0x26c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00851e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x26c) + 0x24))();
    return;
  }
  return;
}

