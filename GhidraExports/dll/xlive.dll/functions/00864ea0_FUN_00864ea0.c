// FUN_00864ea0 at 00864ea0

uint __fastcall FUN_00864ea0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x60) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00864eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))();
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

