// FUN_007784ef at 007784ef

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007784ef(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_28 [32];
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_005da430(param_1,0x2f);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00769f19(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  puVar4 = (undefined1 *)(iVar1 + (iVar2 - param_1));
  *puVar4 = 0;
  iVar1 = FUN_00778462(iVar2);
  if (iVar1 == 0) {
    FUN_0076374b(iVar2);
    iVar2 = local_8;
  }
  else {
    iVar3 = FUN_00778462(puVar4 + 1);
    FUN_0076374b(iVar2);
    if (iVar3 == 0) {
      return 0;
    }
    if (iVar1 != iVar3) {
      return 0;
    }
    iVar2 = FUN_00766421();
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = thunk_FUN_0076cff8(iVar2,local_28,iVar3 + iVar1);
    if (iVar1 != 0) {
      return iVar2;
    }
  }
  if (iVar2 != 0) {
    FUN_0076642d(iVar2);
  }
  return 0;
}

