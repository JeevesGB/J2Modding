// FUN_005a0070 at 005a0070

undefined4 __fastcall FUN_005a0070(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 300) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005a007f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 300) + 0xc))();
    return uVar1;
  }
  return 0;
}

