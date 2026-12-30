// ___crtInitCritSecAndSpinCount at 004079e6

/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2005 Release */

void ___crtInitCritSecAndSpinCount(void)

{
  code *pcVar1;
  int iVar2;
  HMODULE hModule;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043eaf8,0x14);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  pcVar1 = (code *)__decode_pointer(DAT_004421bc);
  if (pcVar1 != (FARPROC)0x0) goto LAB_00407a5c;
  iVar2 = __get_osplatform(unaff_EBP + -0x1c);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (*(int *)(unaff_EBP + -0x1c) == 1) {
LAB_00407a4b:
    pcVar1 = ___crtInitCritSecNoSpinCount_8;
  }
  else {
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_00407a4b;
    pcVar1 = GetProcAddress(hModule,"InitializeCriticalSectionAndSpinCount");
    if (pcVar1 == (FARPROC)0x0) goto LAB_00407a4b;
  }
  DAT_004421bc = __encode_pointer(pcVar1);
LAB_00407a5c:
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = (*pcVar1)(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
  *(int *)(unaff_EBP + -0x20) = iVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  FUN_00405415();
  return;
}

