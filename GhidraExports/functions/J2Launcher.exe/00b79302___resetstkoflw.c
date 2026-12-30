// __resetstkoflw at 00b79302

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    __resetstkoflw
   
   Library: Visual Studio 2003 Release */

int __cdecl __resetstkoflw(void)

{
  int extraout_EAX;
  int extraout_EAX_00;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD DStack_60;
  LPDWORD local_4c;
  DWORD *local_2c;
  LPSTARTUPINFOA local_28;
  HANDLE local_20;
  uint local_1c;
  byte local_17;
  LPSTARTUPINFOA local_8;
  
  DStack_60 = 0xb79313;
  GetStartupInfoA((LPSTARTUPINFOA)&DStack_60);
  if (extraout_EAX != 0) {
    IsDebuggerPresent();
    pDVar3 = (DWORD *)((~((int)local_4c - 1U) & (uint)&DStack_60) - (int)local_4c);
    pDVar2 = (DWORD *)((int)&local_28->cb +
                      ((-(uint)(DAT_004592d8 != 1) & 0xfffffff1) + 0x11) * (int)local_4c);
    if (pDVar2 <= pDVar3) {
      local_8 = (LPSTARTUPINFOA)pDVar3;
      if (DAT_004592d8 != 1) {
        local_8 = local_28;
        do {
          GetStartupInfoA(local_8);
          if (extraout_EAX_00 == 0) {
            return 0;
          }
          local_8 = (LPSTARTUPINFOA)((int)&local_8->cb + (int)local_20);
        } while ((local_1c & 0x1000) == 0);
        local_8 = (LPSTARTUPINFOA)local_2c;
        if ((local_17 & 1) != 0) {
          return (int)&DAT_00000001;
        }
        if (pDVar3 < local_2c) {
          return 0;
        }
        if (local_2c < pDVar2) {
          local_8 = (LPSTARTUPINFOA)pDVar2;
        }
        GetExitCodeProcess(local_8,local_4c);
      }
      pPVar1 = SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)local_8);
      return (int)pPVar1;
    }
  }
  return 0;
}

