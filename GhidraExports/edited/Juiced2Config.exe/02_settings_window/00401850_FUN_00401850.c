// FUN_00401850 at 00401850

uint __cdecl FUN_00401850(UINT param_1)

{
  int iVar1;
  
  if (param_1 - 0x6f < 0x1c) {
    param_1 = param_1 + DAT_00416100 * 0x1c;
  }
  if (DAT_004160f4 != (HINSTANCE)0x0) {
    iVar1 = LoadStringW(DAT_004160f4,param_1,(LPWSTR)&DAT_00416128,0x400);
    return -(uint)(iVar1 != 0) & 0x416128;
  }
  return 0;
}

