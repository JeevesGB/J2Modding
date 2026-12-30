// __getptd at 00bfe8fc

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 2003 Release */

_ptiddata __cdecl __getptd(void)

{
  undefined4 uVar1;
  _ptiddata p_Var2;
  int iVar3;
  ulong uVar4;
  
  uVar1 = FUN_0048a82d();
  p_Var2 = (_ptiddata)(*(code *)0x133a6a34)(0x9d43f870);
  if (p_Var2 == (_ptiddata)0x0) {
    p_Var2 = (_ptiddata)FUN_00bfd111(1,0x8c);
    if (p_Var2 != (_ptiddata)0x0) {
      iVar3 = (*(code *)0x337363c6)(0x9d43f870,p_Var2);
      if (iVar3 != 0) {
        p_Var2->_initaddr = &DAT_0041f928;
        p_Var2->_holdrand = 1;
        uVar4 = (*(code *)0x49f24)();
        p_Var2->_thandle = 0xffffffff;
        p_Var2->_tid = uVar4;
        goto LAB_00bfe961;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00bfe961:
  (*(code *)0xd54e4)(uVar1);
  return p_Var2;
}

