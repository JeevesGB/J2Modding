// thunk_FUN_00b7b38d at 00b7b384

void thunk_FUN_00b7b38d(void)

{
  DWORD DVar1;
  LPCSTR in_stack_ffffffd4;
  LPSTR in_stack_ffffffd8;
  LPSECURITY_ATTRIBUTES in_stack_ffffffdc;
  LPSECURITY_ATTRIBUTES in_stack_ffffffe0;
  BOOL in_stack_ffffffe4;
  DWORD in_stack_ffffffe8;
  LPVOID in_stack_ffffffec;
  LPCSTR in_stack_fffffff0;
  LPSTARTUPINFOA in_stack_fffffff4;
  undefined *lpTlsValue;
  
  if (DAT_004599d4 == (code *)0x0) {
    DVar1 = TlsAlloc();
    if (DVar1 != 0) {
      lpTlsValue = &DAT_0040ea58;
      DVar1 = CreateProcessA(in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0
                             ,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,
                             in_stack_fffffff0,in_stack_fffffff4,
                             (LPPROCESS_INFORMATION)&DAT_0040ea68);
      DAT_004599d4 = (code *)TlsSetValue(DVar1,lpTlsValue);
    }
  }
  if (DAT_004599d4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b7b42a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004599d4)();
    return;
  }
  return;
}

