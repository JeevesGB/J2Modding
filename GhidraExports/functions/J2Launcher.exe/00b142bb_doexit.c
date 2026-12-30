// doexit at 00b142bb

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00b1436f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  __lock(8);
  if (ReadFile_exref == (code *)&DAT_00000001) {
    uVar1 = (*switchD_00409f6c::caseD_0)(param_1);
    (*_caseD_0)(uVar1);
  }
  DAT_0040d030 = 1;
  CryptAcquireContextW_exref._0_1_ = (undefined1)param_3;
  if (param_2 == 0) {
    while (DAT_0040d804 = DAT_0040d804 + -1, (undefined *)0xdec58c < DAT_0040d804) {
      if ((code *)*DAT_0040d804 != (code *)0x0) {
        (*(code *)*DAT_0040d804)();
      }
    }
    __initterm(&DAT_0040c028);
  }
  __initterm(&DAT_0040c030);
  FUN_00b1436a();
  if (param_3 != 0) {
    return;
  }
  ReadFile_exref = (code *)&DAT_00000001;
  ___crtExitProcess(param_1);
  return;
}

