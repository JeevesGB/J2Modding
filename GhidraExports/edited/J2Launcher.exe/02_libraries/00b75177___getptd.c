// __getptd at 00b75177

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 2003 Release */

_ptiddata __cdecl __getptd(void)

{
  LPSECURITY_ATTRIBUTES lpEventAttributes;
  _ptiddata p_Var1;
  int iVar2;
  HANDLE pvVar3;
  LPOVERLAPPED unaff_EBX;
  HANDLE unaff_ESI;
  BOOL unaff_retaddr;
  LPCWSTR in_stack_00000004;
  LPCWSTR in_stack_ffffffdc;
  DWORD in_stack_ffffffe0;
  DWORD in_stack_ffffffe4;
  DWORD in_stack_ffffffe8;
  DWORD in_stack_ffffffec;
  DWORD nInBufferSize;
  DWORD nDefaultTimeOut;
  _ptiddata lpSecurityAttributes;
  DWORD bManualReset;
  
  lpEventAttributes = (LPSECURITY_ATTRIBUTES)ConnectNamedPipe(unaff_ESI,unaff_EBX);
  bManualReset = DAT_0045734c;
  p_Var1 = (_ptiddata)(*(code *)PTR_FUN_00459430)();
  if (p_Var1 == (_ptiddata)0x0) {
    p_Var1 = (_ptiddata)FUN_00b78763(1,0x8c);
    if (p_Var1 != (_ptiddata)0x0) {
      nInBufferSize = 0xb751b4;
      nDefaultTimeOut = DAT_0045734c;
      lpSecurityAttributes = p_Var1;
      iVar2 = (*DAT_00459434)();
      if (iVar2 != 0) {
        p_Var1->_initaddr = &DAT_004572a0;
        p_Var1->_holdrand = 1;
        pvVar3 = CreateNamedPipeW(in_stack_ffffffdc,in_stack_ffffffe0,in_stack_ffffffe4,
                                  in_stack_ffffffe8,in_stack_ffffffec,nInBufferSize,nDefaultTimeOut,
                                  (LPSECURITY_ATTRIBUTES)lpSecurityAttributes);
        p_Var1->_thandle = 0xffffffff;
        p_Var1->_tid = (ulong)pvVar3;
        goto LAB_00b751dc;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00b751dc:
  CreateEventW(lpEventAttributes,bManualReset,unaff_retaddr,in_stack_00000004);
  return p_Var1;
}

