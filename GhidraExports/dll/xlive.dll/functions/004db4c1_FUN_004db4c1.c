// FUN_004db4c1 at 004db4c1

undefined4 __thiscall FUN_004db4c1(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *param_2 = *param_1;
    *param_1 = *(int *)(*param_1 + 0x14);
    *(undefined4 *)(*param_2 + 0x14) = 0;
    param_1[1] = param_1[1] + -1;
    uVar1 = 0;
  }
  return uVar1;
}

