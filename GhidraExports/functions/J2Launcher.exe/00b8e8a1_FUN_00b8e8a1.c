// FUN_00b8e8a1 at 00b8e8a1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b8e8a1(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((piVar1[5] == 0x19930520 || (piVar1[5] == 0x19930521)))) {
    FUN_00b8cfe1();
  }
  if ((_DAT_10014a1c != (_func_int *)0x0) && (iVar2 = _ValidateExecute(_DAT_10014a1c), iVar2 != 0))
  {
    iVar2 = (*_DAT_10014a1c)(param_1);
    return iVar2;
  }
  return 0;
}

