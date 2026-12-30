// __mtinitlocknum at 0040940a

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __mtinitlocknum
   
   Library: Visual Studio 2005 Release */

int __cdecl __mtinitlocknum(int _LockNum)

{
  int *piVar1;
  void *_Memory;
  DWORD *pDVar2;
  int iVar3;
  int local_20;
  
  iVar3 = 1;
  local_20 = 1;
  if (DAT_00416e7c != 0) {
    piVar1 = &DAT_00415398 + _LockNum * 2;
    if (*piVar1 == 0) {
      _Memory = __malloc_crt(0x18);
      if (_Memory == (void *)0x0) {
        pDVar2 = FUN_004075c0();
        *pDVar2 = 0xc;
        iVar3 = 0;
      }
      else {
        __lock(10);
        if (*piVar1 == 0) {
          iVar3 = ___crtInitCritSecAndSpinCount(_Memory,4000);
          if (iVar3 == 0) {
            _free(_Memory);
            pDVar2 = FUN_004075c0();
            *pDVar2 = 0xc;
            local_20 = 0;
          }
          else {
            *piVar1 = (int)_Memory;
          }
        }
        else {
          _free(_Memory);
        }
        FUN_004094c4();
        iVar3 = local_20;
      }
    }
    return iVar3;
  }
  __FF_MSGBANNER();
  FUN_0040917e(0x1e);
                    /* WARNING: Subroutine does not return */
  ___crtExitProcess(0xff);
}

