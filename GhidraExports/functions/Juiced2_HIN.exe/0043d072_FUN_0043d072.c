// FUN_0043d072 at 0043d072

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043d072(UINT param_1,LPWORD param_2)

{
  BOOL BVar1;
  UINT uScanCode;
  
  if ((_DAT_007d4f9c & 1) == 0) {
    _DAT_007d4f9c = _DAT_007d4f9c | 1;
    DAT_007d4f98 = GetKeyboardLayout(0);
  }
  BVar1 = GetKeyboardState(&DAT_007d4e98);
  if (BVar1 != 0) {
    uScanCode = MapVirtualKeyExA(param_1,2,DAT_007d4f98);
    ToAsciiEx(param_1,uScanCode,&DAT_007d4e98,param_2,0,DAT_007d4f98);
  }
  return;
}

