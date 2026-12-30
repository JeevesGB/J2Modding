// FUN_00921edc at 00921edc

void __fastcall FUN_00921edc(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
  *param_1 = (int)&PTR_LAB_004544c0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0x11;
  piVar2 = param_1;
  do {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x3c);
      FUN_00921e09(1);
    }
    *piVar2 = 0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return;
}

