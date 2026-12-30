// doexit at 00bfbb58

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00bfbc0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  __lock(8);
  if (DAT_0042186c == 1) {
    uVar1 = FUN_004945ed(param_1);
    FUN_00416d2b(uVar1);
  }
  _DAT_00421868 = 1;
  DAT_00421864 = (undefined1)param_3;
  if (param_2 == 0) {
    while (DAT_0042308c = DAT_0042308c + -1, (undefined4 *)0x80f09291 < DAT_0042308c) {
      if ((code *)*DAT_0042308c != (code *)0x0) {
        (*(code *)*DAT_0042308c)();
      }
    }
    __initterm(&PTR_LAB_0040ab04_1_0041e038);
  }
  __initterm(&DAT_0041e044);
  FUN_00bfbc07();
  if (param_3 != 0) {
    return;
  }
  DAT_0042186c = 1;
  ___crtExitProcess(param_1);
  return;
}

