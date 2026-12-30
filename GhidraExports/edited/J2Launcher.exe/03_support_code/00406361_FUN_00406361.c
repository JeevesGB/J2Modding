// FUN_00406361 at 00406361

ulong * FUN_00406361(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd_noexit();
  if (p_Var1 == (_ptiddata)0x0) {
    return (ulong *)&DAT_0044078c;
  }
  return &p_Var1->_tdoserrno;
}

