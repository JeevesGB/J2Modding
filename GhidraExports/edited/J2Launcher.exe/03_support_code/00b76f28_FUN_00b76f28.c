// FUN_00b76f28 at 00b76f28

int FUN_00b76f28(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((piVar1[5] == 0x19930520 || (piVar1[5] == 0x19930521)))) {
    terminate();
  }
  if ((DAT_0045944c != (_func_int *)0x0) && (iVar2 = _ValidateExecute(DAT_0045944c), iVar2 != 0)) {
    iVar2 = (*DAT_0045944c)(param_1);
    return iVar2;
  }
  return 0;
}

