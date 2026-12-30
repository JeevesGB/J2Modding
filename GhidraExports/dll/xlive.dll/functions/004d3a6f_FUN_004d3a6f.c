// FUN_004d3a6f at 004d3a6f

void FUN_004d3a6f(PEXCEPTION_RECORD param_1,undefined4 param_2,PCONTEXT param_3)

{
  code *pcVar1;
  HANDLE hProcess;
  UINT uExitCode;
  _EXCEPTION_POINTERS local_c;
  
  param_1->ExceptionCode = 0x40000015;
  local_c.ExceptionRecord = param_1;
  local_c.ContextRecord = param_3;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(&local_c);
  uExitCode = 3;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

