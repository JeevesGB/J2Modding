// FUN_00b7b011 at 00b7b011

undefined4
FUN_00b7b011(DWORD param_1,LPVOID param_2,LPCSTR param_3,LPSTARTUPINFOA param_4,
            LPPROCESS_INFORMATION param_5,LPOVERLAPPED param_6,LPDWORD param_7,BOOL param_8)

{
  LPCSTR lpApplicationName;
  DWORD dwTlsIndex;
  LPVOID lpTlsValue;
  code *pcVar1;
  int iVar2;
  LPSECURITY_ATTRIBUTES unaff_EBP;
  LPSTR unaff_ESI;
  BOOL unaff_retaddr;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  int iVar3;
  
  lpApplicationName = (LPCSTR)FUN_00b7b713(&DAT_0040e9f4);
  dwTlsIndex = CreateProcessA(lpApplicationName,unaff_ESI,lpProcessAttributes,unaff_EBP,
                              unaff_retaddr,param_1,param_2,param_3,param_4,param_5);
  lpTlsValue = (LPVOID)FUN_00b7b713();
  pcVar1 = (code *)TlsSetValue(dwTlsIndex,lpTlsValue);
  if (pcVar1 != (code *)0x0) {
    iVar3 = 0;
    GetOverlappedResult(&stack0xfffffff8,param_6,param_7,param_8);
    iVar2 = (*pcVar1)();
    if ((iVar2 != 0) && (iVar3 == 1)) {
      return 1;
    }
  }
  return 0;
}

