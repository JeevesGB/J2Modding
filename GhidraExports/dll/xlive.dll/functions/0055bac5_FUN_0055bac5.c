// FUN_0055bac5 at 0055bac5

void FUN_0055bac5(void)

{
  LPWSTR in_stack_00000010;
  int in_stack_00000014;
  _SYSTEMTIME local_14;
  
  FileTimeToSystemTime((FILETIME *)&stack0x00000008,&local_14);
  GetDateFormatW(0x400,1,&local_14,(LPCWSTR)0x0,in_stack_00000010,in_stack_00000014);
  return;
}

