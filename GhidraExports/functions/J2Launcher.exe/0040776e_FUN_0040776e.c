// FUN_0040776e at 0040776e

void FUN_0040776e(void)

{
  code *pcVar1;
  _ptiddata p_Var2;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043eab8,8);
  p_Var2 = __getptd();
  pcVar1 = p_Var2->_terminate;
  if (pcVar1 != (code *)0x0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

