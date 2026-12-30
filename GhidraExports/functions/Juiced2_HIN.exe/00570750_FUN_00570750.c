// FUN_00570750 at 00570750

void FUN_00570750(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  _PROCESS_INFORMATION _Stack_178;
  _STARTUPINFOA _Stack_168;
  char cStack_121;
  CHAR aCStack_120 [18];
  char acStack_10e [270];
  
  _Stack_168.cb = (DWORD)(acStack_10e + 2);
  _Stack_178.dwThreadId = 0;
  _Stack_178.dwProcessId = 0;
  _Stack_178.hThread = (HANDLE)0x24;
  _Stack_178.hProcess = (HANDLE)0x0;
  iVar2 = SHGetFolderPathA();
  if (-1 < iVar2) {
    _memset(&_Stack_168,0,0x44);
    _Stack_168.cb = 0x44;
    pcVar1 = &cStack_121;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,"\\ehome\\ehshell.exe",0x13);
    CreateProcessA(aCStack_120,"",(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,8,
                   (LPVOID)0x0,(LPCSTR)0x0,&_Stack_168,&_Stack_178);
  }
  return;
}

