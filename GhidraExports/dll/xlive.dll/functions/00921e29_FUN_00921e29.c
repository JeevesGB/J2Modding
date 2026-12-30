// FUN_00921e29 at 00921e29

undefined4 * __thiscall FUN_00921e29(int param_1,wchar_t *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  for (puVar2 = *(undefined4 **)(param_1 + 4 + (param_3 % 0x11) * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[0xf]) {
    if ((puVar2[1] == param_3) && ((wchar_t *)*puVar2 != (wchar_t *)0x0)) {
      iVar1 = _wcsicmp((wchar_t *)*puVar2,param_2);
      if (iVar1 == 0) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return puVar2;
}

