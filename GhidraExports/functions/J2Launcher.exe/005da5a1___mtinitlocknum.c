// __mtinitlocknum at 005da5a1

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __mtinitlocknum
   
   Library: Visual Studio 2003 Release */

int __cdecl __mtinitlocknum(int _LockNum)

{
  undefined **ppuVar1;
  undefined *_Memory;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6c870;
  uStack_c = 0x5da5ad;
  ppuVar1 = &PTR_DAT_00ae96a0 + _LockNum * 2;
  if (*ppuVar1 == (undefined *)0x0) {
    _Memory = _malloc(0x18);
    if (_Memory == (undefined *)0x0) {
      puVar2 = (undefined4 *)FUN_005dcc34();
      *puVar2 = 0xc;
      return 0;
    }
    __lock(10);
    local_8 = (undefined *)0x0;
    if (*ppuVar1 == (undefined *)0x0) {
      iVar3 = ___crtInitCritSecAndSpinCount(_Memory,4000);
      if (iVar3 == 0) {
        _free(_Memory);
        puVar2 = (undefined4 *)FUN_005dcc34();
        *puVar2 = 0xc;
        __local_unwind2(local_14,0xffffffff);
        return 0;
      }
      *ppuVar1 = _Memory;
    }
    else {
      _free(_Memory);
    }
    local_8 = (undefined *)0xffffffff;
    FUN_005da638();
  }
  return 1;
}

