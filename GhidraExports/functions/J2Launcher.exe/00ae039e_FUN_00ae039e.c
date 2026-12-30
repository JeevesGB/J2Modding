// FUN_00ae039e at 00ae039e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae039e(int param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)(&DAT_10007128 + param_1 * 4);
  if (*(int *)(&DAT_10007128 + param_1 * 4) == 0) {
    pvVar2 = _malloc(0x18);
    if (pvVar2 == (void *)0x0) {
      __amsg_exit(0x11);
    }
    FUN_00ae039e(0x11);
    if (*piVar1 == 0) {
      (*_DAT_10006098)();
      *piVar1 = (int)pvVar2;
    }
    else {
      FUN_00ae0551(pvVar2);
    }
    FUN_00ae03ff(0x11);
  }
  (*_DAT_1000609c)(*piVar1);
  return;
}

