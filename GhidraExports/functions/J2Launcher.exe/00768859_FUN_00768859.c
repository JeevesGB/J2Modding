// FUN_00768859 at 00768859

undefined4 FUN_00768859(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 0x102) {
      return 0;
    }
    uVar1 = FUN_0077088d(param_2);
    *param_1 = uVar1;
  }
  return 1;
}

