// ___crtInitCritSecAndSpinCount at 00b18b97

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((DAT_0040d318 == (code *)0x0) &&
     ((iVar1 = FUN_008d048d(&DAT_0040a65c), iVar1 == 0 ||
      (DAT_0040d318 = (code *)switchD_00409f6c::caseD_3(iVar1,&DAT_0040b08c),
      DAT_0040d318 == (code *)0x0)))) {
    DAT_0040d318 = FUN_00407653;
  }
  (*DAT_0040d318)(param_1,param_2);
  return;
}

