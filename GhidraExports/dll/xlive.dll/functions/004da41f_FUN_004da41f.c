// FUN_004da41f at 004da41f

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_004da41f(LPVOID param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HANDLE pvVar2;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x3c));
  *(undefined4 *)((int)param_1 + 0x54) = 1;
  iVar1 = FUN_00509157(5,0,4);
  *(int *)((int)param_1 + 0x60) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_004d96cd(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_004d9794(param_3);
    if ((iVar1 != 0) || (iVar1 = FUN_004d983c(param_3), iVar1 != 0)) {
      FUN_004d8dad();
      return iVar1;
    }
    pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)param_1 + 0x58) = pvVar2;
    if (pvVar2 != (HANDLE)0x0) {
      pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004da3f3,param_1,0,(LPDWORD)0x0);
      *(HANDLE *)((int)param_1 + 0x5c) = pvVar2;
      if (pvVar2 != (HANDLE)0x0) {
        SetThreadPriority(pvVar2,0xf);
        return 0;
      }
      Ordinal_5251(*(undefined4 *)((int)param_1 + 0x58));
      *(undefined4 *)((int)param_1 + 0x58) = 0;
    }
    FUN_004d8dad();
  }
  return -0x7fffbffb;
}

