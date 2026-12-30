// FUN_008630f4 at 008630f4

int __fastcall FUN_008630f4(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  if (param_1 == -8) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc);
  }
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(param_1 + 0x6c) == 0x3e5) {
    FUN_00845b6b();
    return 0x540002;
  }
  CloseHandle(*(HANDLE *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x78) = 0;
  Ordinal_5251(*(undefined4 *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0x88) = 0;
  iVar1 = Ordinal_1082(param_1 + 0x6c);
  if (iVar1 < 0) {
    FUN_00845b6b();
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x70);
  FUN_00845b6b();
  return 0;
}

