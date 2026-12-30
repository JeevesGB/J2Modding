// FUN_008da72e at 008da72e

undefined4 __fastcall FUN_008da72e(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((HANDLE)param_1[8] != (HANDLE)0x0) {
    SetEvent((HANDLE)param_1[8]);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  if ((*param_1 != 0) && ((char)param_1[1] == '\0')) {
    FUN_005472af(*param_1);
    *(undefined1 *)(param_1 + 1) = 1;
  }
  while( true ) {
    iVar2 = *param_1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
    if (iVar2 == 0) break;
    FUN_0054516f(iVar2);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
    iVar1 = *param_1;
    if (iVar2 == iVar1) {
      FUN_0054514b(iVar1);
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else if ((iVar1 != 0) && ((char)param_1[1] == '\0')) {
      FUN_005472af(iVar1);
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  if (param_1[0x1a2] != 0) {
    FUN_008da1c3();
    param_1[0x1a2] = 0;
  }
  iVar2 = param_1[0x1a1];
  if (iVar2 != 0) {
    FUN_005430c2(iVar2);
    param_1[0x1a1] = 0;
  }
  return 0;
}

