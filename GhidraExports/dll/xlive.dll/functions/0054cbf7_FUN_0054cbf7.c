// FUN_0054cbf7 at 0054cbf7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0054cbf7(wchar_t *param_1)

{
  int iVar1;
  
  if (param_1 == (wchar_t *)0x0) {
    param_1 = L"XLive";
  }
  iVar1 = FUN_0054cb49(param_1);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 0x10));
    if (*(undefined **)(iVar1 + 8) != (undefined *)0x0) {
      return *(undefined **)(iVar1 + 8);
    }
  }
  if ((_DAT_00a6fc84 & 1) == 0) {
    _DAT_00a6fc84 = _DAT_00a6fc84 | 1;
    _DAT_00a6fc80 = 0;
    _atexit((_func_4879 *)&DAT_009d75d5);
  }
  return &DAT_00a6fc80;
}

