// FUN_004dcfba at 004dcfba

undefined4 __thiscall FUN_004dcfba(int *param_1,wchar_t *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  iVar2 = 0;
  local_8 = 0;
  if (0 < param_1[2]) {
    do {
      iVar1 = wcsncmp((wchar_t *)**(undefined4 **)(*param_1 + iVar2 * 4),param_2,0x20);
      if (iVar1 == 0) {
        local_8 = 1;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return local_8;
}

