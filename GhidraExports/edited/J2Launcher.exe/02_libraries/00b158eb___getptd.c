// __getptd at 00b158eb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 2003 Release */

_ptiddata __cdecl __getptd(void)

{
  undefined4 uVar1;
  _ptiddata lpFileTime2;
  LONG LVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  uVar1 = (*_caseD_1)();
  uVar4 = 0;
  lpFileTime2 = GetCurrentProcess();
  if (lpFileTime2 == (_ptiddata)0x0) {
    lpFileTime2 = (_ptiddata)FUN_00b17cc8(1,0x8c,uVar4);
    if (lpFileTime2 != (_ptiddata)0x0) {
      LVar2 = CompareFileTime((FILETIME *)0x0,(FILETIME *)lpFileTime2);
      if (LVar2 != 0) {
        lpFileTime2->_initaddr = &DAT_0040ca78;
        lpFileTime2->_holdrand = 1;
        DVar3 = (*(code *)0x90c3c95f)();
        lpFileTime2->_thandle = 0xffffffff;
        lpFileTime2->_tid = DVar3;
        goto LAB_00b15950;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00b15950:
  (*(code *)0x5e08458b)(uVar1);
  return lpFileTime2;
}

