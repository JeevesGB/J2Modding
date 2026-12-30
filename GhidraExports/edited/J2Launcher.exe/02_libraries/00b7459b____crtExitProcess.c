// ___crtExitProcess at 00b7459b

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  DWORD dwTlsIndex;
  code *pcVar1;
  LPSTR unaff_retaddr;
  LPSECURITY_ATTRIBUTES in_stack_00000008;
  BOOL in_stack_0000000c;
  DWORD in_stack_00000010;
  LPVOID in_stack_00000014;
  LPCSTR in_stack_00000018;
  LPSTARTUPINFOA in_stack_0000001c;
  LPPROCESS_INFORMATION in_stack_00000020;
  LPVOID in_stack_00000024;
  HANDLE in_stack_00000028;
  LPDWORD in_stack_0000002c;
  LPOVERLAPPED in_stack_00000030;
  
  dwTlsIndex = CreateProcessA((LPCSTR)&PTR_DAT_0040d774,unaff_retaddr,(LPSECURITY_ATTRIBUTES)param_1
                              ,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                              in_stack_00000014,in_stack_00000018,in_stack_0000001c,
                              in_stack_00000020);
  if (dwTlsIndex != 0) {
    pcVar1 = (code *)TlsSetValue(dwTlsIndex,&DAT_0040d764);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
  }
  ReadFile(in_stack_00000028,in_stack_00000024,(DWORD)in_stack_00000028,in_stack_0000002c,
           in_stack_00000030);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

