// FUN_007784a0 at 007784a0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007784a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [12];
  undefined4 uStack_8;
  
  uStack_8 = 0x7784ab;
  iVar1 = FUN_00778462(param_1);
  if ((iVar1 != 0) && (iVar2 = FUN_00766421(), iVar2 != 0)) {
    iVar1 = thunk_FUN_0076cff8(iVar2,local_14,iVar1);
    if (iVar1 != 0) {
      return iVar2;
    }
    FUN_0076642d(iVar2);
  }
  return 0;
}

