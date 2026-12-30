// FUN_00765e40 at 00765e40

undefined4 FUN_00765e40(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    uVar1 = FUN_00765dea(param_1,*param_1 + -1);
    return uVar1;
  }
  return 0;
}

