// __onexit at 00408f87

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2005 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_00406643();
  p_Var1 = (_onexit_t)FUN_00408e9f((int)_Func);
  FUN_00408fbd();
  return p_Var1;
}

