// FUN_008653a3 at 008653a3

void __fastcall FUN_008653a3(int param_1)

{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008653af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
    return;
  }
  return;
}

