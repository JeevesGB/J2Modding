// FUN_00556c21 at 00556c21

DWORD __thiscall FUN_00556c21(int param_1,HWND param_2)

{
  WNDPROC lpPrevWndFunc;
  BOOL BVar1;
  LRESULT LVar2;
  DWORD DVar3;
  tagPOINT local_c;
  
  *(undefined4 *)(param_1 + 0x40) = 1;
  local_c.x = param_1;
  local_c.y = param_1;
  if (*(int *)(param_1 + 0x24) == 0) {
    DVar3 = FUN_00500540(FUN_00556c09,0,0);
  }
  else {
    lpPrevWndFunc = (WNDPROC)GetWindowLongA(param_2,-4);
    if ((lpPrevWndFunc != (WNDPROC)0x0) && (BVar1 = GetCursorPos(&local_c), BVar1 != 0)) {
      LVar2 = CallWindowProcA(lpPrevWndFunc,param_2,0x84,0,
                              CONCAT22((undefined2)local_c.y,(undefined2)local_c.x));
      if (LVar2 == 1) {
        SetCursor(*(HCURSOR *)(param_1 + 0x3c));
      }
      return 0;
    }
    DVar3 = GetLastError();
    if (0 < (int)DVar3) {
      DVar3 = DVar3 & 0xffff | 0x80070000;
    }
  }
  return DVar3;
}

