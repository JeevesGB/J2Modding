// FUN_004dfe35 at 004dfe35

int FUN_004dfe35(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_404 [1024];
  
  iVar1 = FUN_00474a6b();
  if ((iVar1 != 0) ||
     ((iVar1 = FUN_0047573d(0), iVar1 == 0 && (iVar1 = FUN_0047561f(0), iVar1 == 0)))) {
    return 3;
  }
  iVar1 = FUN_004dfe03();
  if (iVar1 == 0) {
    iVar1 = FUN_004df97a(local_404);
    if (iVar1 == 0) {
      return 5;
    }
    iVar1 = FUN_004dfcef(local_404);
    if (iVar1 != 0) {
      iVar1 = FUN_004dfe03();
      uVar2 = -(uint)(iVar1 != 0) & 0xfffffffa;
      goto LAB_004dff3b;
    }
  }
  else {
    iVar1 = FUN_004dfb86();
    if (iVar1 != 1) {
      return (-(uint)(iVar1 != 0) & 7) + 1;
    }
    iVar1 = FUN_0047561f(0);
    if (iVar1 == 0) {
      iVar1 = FUN_004dfc7e(local_404);
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = FUN_004df97a(local_404);
      if (iVar1 == 0) {
        return 5;
      }
    }
    else {
      FUN_004dfc7e(local_404);
      iVar1 = FUN_004df97a(local_404);
      if (iVar1 == 0) {
        return 5;
      }
      iVar1 = FUN_004dfc7e(local_404);
      if (iVar1 == 0) {
        return 4;
      }
    }
    iVar1 = FUN_004dfcef(local_404);
    if (iVar1 != 0) {
      iVar1 = FUN_004dfe03();
      uVar2 = -(uint)(iVar1 != 0) & 0xfffffffc;
LAB_004dff3b:
      return uVar2 + 6;
    }
  }
  return 6;
}

