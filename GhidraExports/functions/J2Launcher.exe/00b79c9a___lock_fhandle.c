// __lock_fhandle at 00b79c9a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 2003 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int iVar1;
  int iVar2;
  DWORD unaff_EDI;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0040e7e0;
  uStack_c = 0xb79ca6;
  iVar1 = *(int *)(&DAT_0045bd40 + (_Filehandle >> 5) * 4) + (_Filehandle & 0x1fU) * 0x24;
  if (*(int *)(iVar1 + 8) == 0) {
    __lock(10);
    local_8 = (undefined *)0x0;
    if (*(int *)(iVar1 + 8) == 0) {
      iVar2 = ___crtInitCritSecAndSpinCount(iVar1 + 0xc,4000);
      if (iVar2 == 0) {
        __local_unwind2(local_14,0xffffffff);
        return 0;
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    local_8 = (undefined *)0xffffffff;
    FUN_00b79d31();
  }
  WaitForSingleObject((HANDLE)(*(int *)(&DAT_0045bd40 + (_Filehandle >> 5) * 4) + 0xc +
                              (_Filehandle & 0x1fU) * 0x24),unaff_EDI);
  return 1;
}

