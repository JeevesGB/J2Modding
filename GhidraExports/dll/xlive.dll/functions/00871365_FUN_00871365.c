// FUN_00871365 at 00871365

int __fastcall FUN_00871365(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    _invalid_parameter_noinfo();
    piVar1 = (int *)*param_1;
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
      goto LAB_00871381;
    }
  }
  iVar2 = *piVar1;
LAB_00871381:
  if (param_1[1] == *(int *)(iVar2 + 0x18)) {
    _invalid_parameter_noinfo();
  }
  return param_1[1] + 0xc;
}

