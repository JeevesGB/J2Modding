// ___crtInitCritSecAndSpinCount at 00b786d8

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  DWORD dwTlsIndex;
  LPSECURITY_ATTRIBUTES unaff_EBX;
  LPSECURITY_ATTRIBUTES unaff_ESI;
  LPSTR unaff_EDI;
  BOOL in_stack_ffffffdc;
  DWORD in_stack_ffffffe0;
  LPVOID in_stack_ffffffe4;
  LPCSTR in_stack_ffffffe8;
  LPSTARTUPINFOA in_stack_ffffffec;
  LPPROCESS_INFORMATION in_stack_fffffff0;
  undefined4 uVar1;
  
  uVar1 = 0xb786e4;
  if (DAT_004595bc == (code *)0x0) {
    if (DAT_004592d8 != 1) {
      dwTlsIndex = CreateProcessA(&DAT_0040d558,unaff_EDI,unaff_ESI,unaff_EBX,in_stack_ffffffdc,
                                  in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,
                                  in_stack_ffffffec,in_stack_fffffff0);
      if (dwTlsIndex != 0) {
        DAT_004595bc = (code *)TlsSetValue(dwTlsIndex,&DAT_0040df6c);
        if (DAT_004595bc != (code *)0x0) goto LAB_00b78724;
      }
    }
    DAT_004595bc = FUN_00407fbc;
  }
LAB_00b78724:
  (*DAT_004595bc)(param_1,param_2,uVar1,0);
  return;
}

