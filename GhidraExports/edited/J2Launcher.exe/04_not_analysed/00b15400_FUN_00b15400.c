// FUN_00b15400 at 00b15400

int * FUN_00b15400(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}

