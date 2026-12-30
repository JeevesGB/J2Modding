// ___crtInitCritSecAndSpinCount at 00afe63f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((DAT_00423dc0 == (code *)0x0) &&
     ((iVar1 = FUN_0051f983(&PTR_PTR_0041cbec), iVar1 == 0 ||
      (DAT_00423dc0 = (code *)switchD_00483135::caseD_fffffffd(iVar1,&PTR_DAT_0041d6dc),
      DAT_00423dc0 == (code *)0x0)))) {
    DAT_00423dc0 = FUN_0041411b;
  }
  (*DAT_00423dc0)(param_1,param_2);
  return;
}

