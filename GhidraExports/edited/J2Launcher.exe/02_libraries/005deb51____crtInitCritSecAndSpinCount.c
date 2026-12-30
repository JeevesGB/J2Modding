// ___crtInitCritSecAndSpinCount at 005deb51

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_00a11fc8 == (code *)0x0) {
    if (DAT_00a11cd8 != 1) {
      iVar1 = (*DAT_00cc74e6)(s_kernel32_dll_00c60120);
      if (iVar1 != 0) {
        DAT_00a11fc8 = (code *)(*(code *)PTR_FUN_00cc74e2)
                                         (iVar1,s_InitializeCriticalSectionAndSpin_00c6d53c);
        if (DAT_00a11fc8 != (code *)0x0) goto LAB_005deb9d;
      }
    }
    DAT_00a11fc8 = ___crtInitCritSecNoSpinCount_8;
  }
LAB_005deb9d:
  (*DAT_00a11fc8)(param_1,param_2);
  return;
}

