// FUN_0055ba92 at 0055ba92

void FUN_0055ba92(void)

{
  LPWSTR in_stack_00000010;
  int in_stack_00000014;
  _SYSTEMTIME local_14;
  
  FileTimeToSystemTime((FILETIME *)&stack0x00000008,&local_14);
  GetTimeFormatW(0x400,2,&local_14,(LPCWSTR)0x0,in_stack_00000010,in_stack_00000014);
  return;
}

