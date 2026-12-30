// __encode_pointer at 00404de8

/* Library Function - Single Match
    __encode_pointer
   
   Library: Visual Studio 2005 Release */

int __encode_pointer(int param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  
  pvVar1 = TlsGetValue(DAT_00440614);
  if ((pvVar1 != (LPVOID)0x0) && (DAT_00440610 != -1)) {
    iVar3 = DAT_00440610;
    pcVar2 = TlsGetValue(DAT_00440614);
    iVar3 = (*pcVar2)(iVar3);
    if (iVar3 != 0) {
      pFVar4 = *(FARPROC *)(iVar3 + 0x1f8);
      goto LAB_00404e37;
    }
  }
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    return param_1;
  }
  pFVar4 = GetProcAddress(hModule,"EncodePointer");
LAB_00404e37:
  if (pFVar4 != (FARPROC)0x0) {
    param_1 = (*pFVar4)(param_1);
  }
  return param_1;
}

