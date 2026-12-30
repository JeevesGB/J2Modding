// FUN_0057db60 at 0057db60

uint FUN_0057db60(void)

{
  uint uVar1;
  HANDLE hProcess;
  UINT uExitCode;
  
  uVar1 = FUN_0057d940();
  if (uVar1 != 0x80004004) {
    uExitCode = 0x8000ffff;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  return uVar1;
}

