// thunk_FUN_004d80b9 at 004d8168

void __fastcall thunk_FUN_004d80b9(int *param_1)

{
  if (*param_1 != 0) {
    WinHttpCloseHandle(*param_1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    WinHttpCloseHandle(param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    WinHttpCloseHandle(param_1[2]);
    param_1[2] = 0;
  }
  if ((HGLOBAL)param_1[4] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[4]);
    param_1[4] = 0;
  }
  if ((HGLOBAL)param_1[5] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  return;
}

