// FUN_00851dea at 00851dea

undefined4 __fastcall FUN_00851dea(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x148) == (int *)0x0) {
    return 0x80500047;
  }
                    /* WARNING: Could not recover jumptable at 0x00851e01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 8))();
  return uVar1;
}

