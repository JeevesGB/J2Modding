// FUN_0076c1d1 at 0076c1d1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076c1d1(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0x76c1dc;
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return *(int *)(param_1 + 8);
  }
  if (DAT_00a2f798 != 0) {
    local_c = 0;
    local_8 = param_1;
    iVar1 = FUN_00769c61(DAT_00a2f798,&local_c);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      goto LAB_0076c238;
    }
  }
  piVar2 = (int *)FUN_0076c119(&param_1,&PTR_PTR_00b28300,0x2d1,4,&LAB_0076c0ed,0);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
LAB_0076c238:
  return *(int *)(iVar1 + 8);
}

