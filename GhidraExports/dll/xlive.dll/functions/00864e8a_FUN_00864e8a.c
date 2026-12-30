// FUN_00864e8a at 00864e8a

undefined4 __fastcall FUN_00864e8a(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x60) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00864e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 8))();
    return uVar1;
  }
  return 0x540002;
}

