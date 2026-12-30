// __initptd at 00404f27

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 2005 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  int iVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043e9f0,0xc);
  hModule = GetModuleHandleA("KERNEL32.DLL");
  *(HMODULE *)(unaff_EBP + -0x1c) = hModule;
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined **)(iVar1 + 0x5c) = &DAT_00440560;
  *(undefined4 *)(iVar1 + 0x14) = 1;
  if (hModule != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(hModule,"EncodePointer");
    *(FARPROC *)(iVar1 + 0x1f8) = pFVar3;
    pFVar3 = GetProcAddress(*(HMODULE *)(unaff_EBP + -0x1c),"DecodePointer");
    *(FARPROC *)(iVar1 + 0x1fc) = pFVar3;
  }
  *(undefined4 *)(iVar1 + 0x70) = 1;
  *(undefined1 *)(iVar1 + 200) = 0x43;
  *(undefined1 *)(iVar1 + 0x14b) = 0x43;
  *(undefined **)(iVar1 + 0x68) = &DAT_004408f8;
  InterlockedIncrement((LONG *)&DAT_004408f8);
  thunk_FUN_0103e00b(0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(unaff_EBP + 0xc);
  *(int *)(iVar1 + 0x6c) = iVar2;
  if (iVar2 == 0) {
    *(undefined **)(iVar1 + 0x6c) = PTR_DAT_00440f08;
  }
  ___addlocaleref(*(undefined4 *)(iVar1 + 0x6c));
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  FUN_00404fd2();
  FUN_00405415();
  return;
}

