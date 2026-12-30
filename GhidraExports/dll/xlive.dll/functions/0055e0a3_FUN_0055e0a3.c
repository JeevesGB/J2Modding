// FUN_0055e0a3 at 0055e0a3

void __fastcall FUN_0055e0a3(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 1);
  *param_1 = &PTR_FUN_004066e0;
  EnterCriticalSection(lpCriticalSection);
  puVar2 = (undefined4 *)param_1[7];
  while (puVar2 != param_1 + 7) {
    puVar1 = puVar2 + -0x8e;
    puVar2 = (undefined4 *)*puVar2;
    FUN_0055dcd4(puVar1,0);
  }
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return;
}

