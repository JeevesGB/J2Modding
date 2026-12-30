// __lock_fhandle at 005e0076

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 2003 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6d918;
  uStack_c = 0x5e0082;
  uVar2 = _Filehandle & 0x1f;
  puVar1 = (&PTR_DAT_00ad40c0)[_Filehandle >> 5];
  if (*(int *)(puVar1 + uVar2 * 0x24 + 8) == 0) {
    __lock(10);
    local_8 = (undefined *)0x0;
    if (*(int *)(puVar1 + uVar2 * 0x24 + 8) == 0) {
      iVar3 = ___crtInitCritSecAndSpinCount(puVar1 + uVar2 * 0x24 + 0xc,4000);
      if (iVar3 == 0) {
        __local_unwind2(local_14,0xffffffff);
        return 0;
      }
      *(int *)(puVar1 + uVar2 * 0x24 + 8) = *(int *)(puVar1 + uVar2 * 0x24 + 8) + 1;
    }
    local_8 = (undefined *)0xffffffff;
    FUN_005e010d();
  }
  (*DAT_00cc7476)((&PTR_DAT_00ad40c0)[_Filehandle >> 5] + (_Filehandle & 0x1fU) * 0x24 + 0xc);
  return 1;
}

