// __onexit at 00403b40

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2005 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  undefined4 uVar1;
  _onexit_t p_Var2;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043e950,0xc);
  FUN_004040b0();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar1 = __onexit_nolock(*(undefined4 *)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  FUN_00403b76();
  p_Var2 = (_onexit_t)FUN_00405415();
  return p_Var2;
}

