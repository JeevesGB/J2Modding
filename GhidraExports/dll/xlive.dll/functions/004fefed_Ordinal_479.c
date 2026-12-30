// Ordinal_479 at 004fefed

undefined4 Ordinal_479(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
                    /* 0xfefed  479   */
  iVar1 = FUN_005388b3(1);
  if (((-1 < iVar1) && (param_1 != (undefined4 *)0x0)) && (param_2 != (int *)0x0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
    if (DAT_00a6e3d0 == 0) {
      *param_2 = 0;
      iVar1 = 0;
    }
    else {
      *param_1 = DAT_00a6e3c0;
      *param_2 = DAT_00a6e3c8;
      iVar1 = DAT_00a6e3cc;
    }
    param_2[1] = iVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
    if (*param_2 != 0 || param_2[1] != 0) {
      return 1;
    }
  }
  return 0;
}

