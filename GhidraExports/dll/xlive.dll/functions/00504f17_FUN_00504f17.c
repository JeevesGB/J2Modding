// FUN_00504f17 at 00504f17

void FUN_00504f17(void)

{
  int iVar1;
  _SHFILEOPSTRUCTW *p_Var2;
  _SHFILEOPSTRUCTW local_238;
  undefined1 local_218 [4];
  int local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = 0;
  iVar1 = FUN_00975633(0x585207d1,&local_214);
  if (-1 < iVar1) {
    iVar1 = FUN_004d9674(local_210,0x104,L"%s\\*.*",local_214);
    if (local_214 != 0) {
      FUN_005431b5(local_214);
      local_214 = 0;
    }
    if (-1 < iVar1) {
      p_Var2 = &local_238;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        p_Var2->hwnd = (HWND)0x0;
        p_Var2 = (_SHFILEOPSTRUCTW *)&p_Var2->wFunc;
      }
      *(undefined2 *)&p_Var2->hwnd = 0;
      local_238.pFrom = local_210;
      local_238.fFlags = 0x614;
      local_238.wFunc = 3;
      SHFileOperationW(&local_238);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d436c(local_218);
}

