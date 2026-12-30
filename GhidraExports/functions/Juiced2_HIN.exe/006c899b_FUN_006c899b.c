// FUN_006c899b at 006c899b

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

void FUN_006c899b(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_terminate != (code *)0x0) {
    (*p_Var1->_terminate)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

