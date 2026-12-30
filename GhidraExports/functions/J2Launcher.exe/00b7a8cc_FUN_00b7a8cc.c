// FUN_00b7a8cc at 00b7a8cc

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_00b7a8cc(BOOL param_1,uint *param_2,void *param_3)

{
  int iVar1;
  LPCWSTR pWVar2;
  LARGE_INTEGER *lpPerformanceCount;
  LPVOID lpAddress;
  short *psVar3;
  int *piVar4;
  void *bManualReset;
  LPSECURITY_ATTRIBUTES lpEventAttributes;
  LPCWSTR lpName;
  BOOL BVar5;
  LPCWSTR lpName_00;
  undefined4 local_2c;
  
  local_2c = 0;
  lpName_00 = (LPCWSTR)&DAT_00000001;
  BVar5 = -0x80000000;
  lpPerformanceCount = (LARGE_INTEGER *)GetCurrentThreadId();
  if (lpPerformanceCount == (LARGE_INTEGER *)0xffffffff) goto LAB_00b7a9ca;
  lpAddress = (LPVOID)QueryPerformanceCounter(lpPerformanceCount);
  if (lpAddress == (LPVOID)0x0) goto LAB_00b7a9ca;
  psVar3 = (short *)VirtualFree(lpAddress,0xb7a92e,0);
  if (psVar3 == (short *)0x0) goto LAB_00b7a9ca;
  if (*psVar3 == 0x5a4d) {
    piVar4 = (int *)(*(int *)(psVar3 + 0x1e) + (int)psVar3);
    if (*piVar4 != 0x454c) goto LAB_00b7a955;
    if (piVar4[0x2f] == 0) {
      *param_2 = 0;
      lpEventAttributes = (LPSECURITY_ATTRIBUTES)0x714;
    }
    else {
      iVar1 = piVar4[0x2e];
      pWVar2 = *(LPCWSTR *)((int)psVar3 + iVar1 + 8);
      if ((param_3 != (void *)0x0) && (lpName = (LPCWSTR)*param_2, pWVar2 <= lpName)) {
        BVar5 = 0;
        bManualReset = param_3;
        _memset(param_3,0,(size_t)lpName);
        FUN_00b732bc(param_3,(int)psVar3 + iVar1 + 0xc,pWVar2);
        *param_2 = (uint)pWVar2;
        CreateEventW((LPSECURITY_ATTRIBUTES)0x0,(BOOL)bManualReset,BVar5,lpName);
        local_2c = 1;
        goto LAB_00b7a9ca;
      }
      *param_2 = (uint)pWVar2;
      lpEventAttributes = (LPSECURITY_ATTRIBUTES)0x7a;
    }
  }
  else {
LAB_00b7a955:
    lpEventAttributes = (LPSECURITY_ATTRIBUTES)0xb;
  }
  CreateEventW(lpEventAttributes,param_1,BVar5,lpName_00);
LAB_00b7a9ca:
  FUN_00b7a9de();
  return local_2c;
}

