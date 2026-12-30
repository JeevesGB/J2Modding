// FUN_00c014f8 at 00c014f8

ulong * FUN_00c014f8(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}

