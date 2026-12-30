// FUN_004dfc7e at 004dfc7e

bool FUN_004dfc7e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];
  
  iVar1 = FUN_0047573d(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0047561f(0);
    if (iVar1 != 0) {
      uVar2 = FUN_004df96a(param_1);
      iVar1 = FUN_0053e9d8(uVar2);
      if (iVar1 == 0) {
        return true;
      }
    }
  }
  else if (DAT_00adbeec == 0) {
    uVar2 = FUN_004df96a(local_c);
    iVar1 = FUN_0053ee5f(uVar2);
    if (iVar1 != 0) {
      return true;
    }
  }
  else {
    uVar2 = FUN_004df96a(local_c);
    iVar1 = FUN_00541859(uVar2);
    if (iVar1 == 0) {
      return local_c[0] == 0;
    }
  }
  return false;
}

