// FUN_00767afd at 00767afd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00767afd(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
  int local_c;
  int local_8;
  
  local_c = *(int *)(unaff_EDI + 4);
  local_8 = 0;
  iVar2 = FUN_007679a7(param_1,0,&local_c);
  if (((local_c == 0x10) || (local_c == 0x11)) || (local_c == -3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    if (iVar2 == -2) {
      local_8 = 2;
      iVar2 = 0;
    }
    if (param_2 == -1) {
      param_2 = local_c;
    }
    if (unaff_ESI != (int *)0x0) {
      if (bVar1) {
        FUN_0076d253();
      }
      FUN_007679a7(param_1,*unaff_ESI,&local_c);
      if (local_8 == 0) {
        *unaff_ESI = *unaff_ESI + iVar2;
      }
      else {
        FUN_0076cfae();
      }
    }
    if (bVar1) {
      iVar2 = FUN_0076cfc2(local_8,iVar2,param_2);
    }
  }
  return iVar2;
}

