// FUN_0076c4ca at 0076c4ca

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076c4ca(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  local_8 = local_28;
  local_24 = param_1;
  if (DAT_00a2f798 != 0) {
    local_c = local_28;
    local_10 = 2;
    iVar1 = FUN_00769c61(DAT_00a2f798,&local_10);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      goto LAB_0076c533;
    }
  }
  piVar2 = (int *)FUN_0076c119(&local_8,&PTR_PTR_00b27708,0x2fd,4,&LAB_0076bf14,0);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
LAB_0076c533:
  return *(undefined4 *)(iVar1 + 8);
}

