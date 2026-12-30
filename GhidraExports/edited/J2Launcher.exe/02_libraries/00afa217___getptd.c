// __getptd at 00afa217

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 2003 Release */

_ptiddata __cdecl __getptd(void)

{
  undefined4 uVar1;
  _ptiddata p_Var2;
  int iVar3;
  ulong uVar4;
  
  uVar1 = thunk_FUN_006d4cd5();
  p_Var2 = (_ptiddata)(*(code *)0x2f5723d)(0xf309dfb0);
  if (p_Var2 == (_ptiddata)0x0) {
    p_Var2 = (_ptiddata)FUN_00af8945(1,0x8c);
    if (p_Var2 != (_ptiddata)0x0) {
      iVar3 = (*(code *)0xbb11224b)(0xf309dfb0,p_Var2);
      if (iVar3 != 0) {
        p_Var2->_initaddr = &DAT_00421ba8;
        p_Var2->_holdrand = 1;
        uVar4 = FUN_0068a9ae();
        p_Var2->_thandle = 0xffffffff;
        p_Var2->_tid = uVar4;
        goto LAB_00afa27c;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00afa27c:
  FUN_0041f985(uVar1);
  return p_Var2;
}

