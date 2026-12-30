// FUN_00501c4a at 00501c4a

LRESULT FUN_00501c4a(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  int iVar1;
  HWND *ppHVar2;
  undefined4 local_20;
  HWND local_1c;
  UINT local_18;
  WPARAM local_14;
  LPARAM local_10;
  int local_c;
  LRESULT local_8;
  
  ppHVar2 = &local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppHVar2 = (HWND)0x0;
    ppHVar2 = ppHVar2 + 1;
  }
  local_10 = param_4;
  local_20 = 0x1c;
  local_1c = param_1;
  local_18 = param_2;
  local_14 = param_3;
  FUN_0050163c(&local_20);
  if (local_c == 0) {
    local_8 = DefSubclassProc(param_1,param_2,param_3,param_4);
  }
  return local_8;
}

