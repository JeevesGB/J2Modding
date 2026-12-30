// FUN_00546d66 at 00546d66

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00546d66(void)

{
  uint uVar1;
  undefined8 uVar2;
  int local_8;
  
  DAT_00a62ae0 = 2;
  DAT_00a62adc = 4;
  DAT_00a6f824 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
  local_8 = FUN_005450df(DAT_00a6f824);
  if (-1 < local_8) {
    DAT_00a6f820 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
    local_8 = FUN_005450df(DAT_00a6f820);
    if (-1 < local_8) {
      DAT_00a6f89c = CreateWaitableTimerA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      local_8 = FUN_005450df(DAT_00a6f89c);
      if (-1 < local_8) {
        DAT_00a6f8a0 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
        local_8 = FUN_005450df(DAT_00a6f8a0);
        if (-1 < local_8) {
          DAT_00a6f8a4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
          local_8 = FUN_005450df(DAT_00a6f8a4);
        }
      }
    }
  }
  _DAT_00a6f8cc = DAT_00a6f89c;
  _DAT_00a6f8d0 = DAT_00a6f8a0;
  DAT_00a6f914 = &DAT_00a6f8d4;
  QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_00a6f960);
  uVar2 = __alldiv(DAT_00a6f960,DAT_00a6f964,1000000,0);
  DAT_00a6f964 = (undefined4)((ulonglong)uVar2 >> 0x20);
  DAT_00a6f960 = (undefined4)uVar2;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
  if (-1 < local_8) {
    local_8 = FUN_00546b54(0x40000000,0,1 < DAT_00a62adc,&DAT_00a6f8c0);
    if (-1 < local_8) {
      local_8 = FUN_00546b54(0x80080000,0,2,&DAT_00a6f8c4);
      if (-1 < local_8) {
        uVar1 = 0;
        do {
          local_8 = FUN_00546b54(0x20080000,0,0,&DAT_00a6f8a8 + uVar1);
          if (uVar1 == 0) {
            *(undefined4 *)(DAT_00a6f8a8 + 0x20) = 0;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < 6);
      }
    }
  }
  if ((1 < DAT_00a62adc) && (DAT_00a6f7b8 != 0)) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f788);
  }
  if (local_8 < 0) {
    Ordinal_5251(DAT_00a6f824);
    Ordinal_5251(DAT_00a6f820);
    Ordinal_5251(DAT_00a6f89c);
    Ordinal_5251(DAT_00a6f8a0);
    Ordinal_5251(DAT_00a6f8a4);
  }
  return local_8;
}

