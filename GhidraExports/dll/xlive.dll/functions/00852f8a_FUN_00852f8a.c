// FUN_00852f8a at 00852f8a

void __fastcall FUN_00852f8a(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0x8c) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x90);
  }
  EnterCriticalSection(lpCriticalSection);
  cVar1 = *(char *)(param_1 + 0xac);
  *(undefined1 *)(param_1 + 0xac) = 0;
  FUN_00845b6b();
  if (cVar1 != '\0') {
    iVar2 = **(int **)(param_1 + 0x1f0);
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x1f0);
      if (param_1 == -0x1ec) {
        _invalid_parameter_noinfo();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == -0x1ec) {
        _invalid_parameter_noinfo();
      }
      if (iVar2 == *(int *)(param_1 + 0x1f0)) {
        _invalid_parameter_noinfo();
      }
      FUN_0085ac65(param_1);
      FUN_00851453();
    }
  }
  return;
}

