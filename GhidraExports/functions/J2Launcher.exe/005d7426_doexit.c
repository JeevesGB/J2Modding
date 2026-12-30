// doexit at 005d7426

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x005d74da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  __lock(8);
  if (DAT_00a11d18 == 1) {
    uVar1 = (*DAT_00cc7442)(param_1);
    (*(code *)PTR_FUN_00cc74ce)(uVar1);
  }
  _DAT_00a11d14 = 1;
  DAT_00a11d10 = (undefined1)param_3;
  if (param_2 == 0) {
    if (PTR_PTR_00ad5210 != (undefined *)0x0) {
      while (PTR_DAT_00ad520c = PTR_DAT_00ad520c + -4, PTR_PTR_00ad5210 <= PTR_DAT_00ad520c) {
        if (*(code **)PTR_DAT_00ad520c != (code *)0x0) {
          (**(code **)PTR_DAT_00ad520c)();
        }
      }
    }
    __initterm(&DAT_009d9598);
  }
  __initterm(&DAT_009d95a4);
  FUN_005d74d5();
  if (param_3 != 0) {
    return;
  }
  DAT_00a11d18 = 1;
  ___crtExitProcess(param_1);
  return;
}

