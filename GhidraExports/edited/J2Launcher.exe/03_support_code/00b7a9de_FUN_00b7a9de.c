// FUN_00b7a9de at 00b7a9de

void FUN_00b7a9de(LPOVERLAPPED param_1,SIZE_T param_2,SIZE_T param_3,LPCWSTR param_4)

{
  LPSECURITY_ATTRIBUTES lpEventAttributes;
  int unaff_EBP;
  int unaff_EDI;
  HANDLE unaff_retaddr;
  
  lpEventAttributes = (LPSECURITY_ATTRIBUTES)ConnectNamedPipe(unaff_retaddr,param_1);
  if (*(int *)(unaff_EBP + -0x1c) != unaff_EDI) {
    HeapCreate(*(DWORD *)(unaff_EBP + -0x1c),param_2,param_3);
  }
  if (*(int *)(unaff_EBP + -0x20) != unaff_EDI) {
    TlsGetValue(*(DWORD *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x24) != -1) {
    TlsGetValue(*(DWORD *)(unaff_EBP + -0x24));
  }
  CreateEventW(lpEventAttributes,param_2,param_3,param_4);
  return;
}

