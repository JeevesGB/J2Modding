// Ordinal_473 at 004ff29f

bool Ordinal_473(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  
                    /* 0xff29f  473   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = DAT_00a6e480;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = DAT_00a6e484;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = DAT_00a6e488;
      param_3[1] = DAT_00a6e48c;
    }
    bVar2 = DAT_00a6e488 != 0 || DAT_00a6e48c != 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  }
  return bVar2;
}

