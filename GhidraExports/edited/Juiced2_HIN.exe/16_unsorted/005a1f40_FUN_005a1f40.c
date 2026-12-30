// FUN_005a1f40 at 005a1f40

undefined4 __fastcall FUN_005a1f40(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 300) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005a1f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 300) + 8))();
    return uVar1;
  }
  return 0;
}

