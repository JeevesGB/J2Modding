// ___crtInitCritSecAndSpinCount at 00c01e5a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((DAT_00421b74 == (code *)0x0) &&
     ((iVar1 = FUN_00408b15(&DAT_0041ba6c), iVar1 == 0 ||
      (DAT_00421b74 = (code *)FUN_00488d2d(iVar1,&DAT_0041c4dc), DAT_00421b74 == (code *)0x0)))) {
    DAT_00421b74 = FUN_0041599e;
  }
  (*DAT_00421b74)(param_1,param_2);
  return;
}

