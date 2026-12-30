// doexit at 00af8daa

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00af8e5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  __lock(8);
  if (DAT_00423ad0 == 1) {
    uVar1 = FUN_00688a90(param_1);
    FUN_0041ffab(uVar1);
  }
  _DAT_00423acc = 1;
  DAT_00423ac8 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_004242c8 != (undefined4 *)0x0) {
      while (DAT_004242c4 = DAT_004242c4 + -1, DAT_004242c8 <= DAT_004242c4) {
        if ((code *)*DAT_004242c4 != (code *)0x0) {
          (*(code *)*DAT_004242c4)();
        }
      }
    }
    __initterm(&DAT_00420038);
  }
  __initterm(&DAT_00420044);
  FUN_00af8e59();
  if (param_3 != 0) {
    return;
  }
  DAT_00423ad0 = 1;
  ___crtExitProcess(param_1);
  return;
}

