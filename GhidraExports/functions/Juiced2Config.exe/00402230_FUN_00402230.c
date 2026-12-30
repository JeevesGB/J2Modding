// FUN_00402230 at 00402230

bool FUN_00402230(void)

{
  ATOM AVar1;
  int iVar2;
  HWND hWnd;
  bool bVar3;
  WNDCLASSW local_28;
  
  iVar2 = DAT_00416104 + 1;
  bVar3 = DAT_00416104 != 0;
  DAT_00416104 = iVar2;
  if (bVar3) {
    return true;
  }
  local_28.style = 0xb;
  local_28.lpfnWndProc = (WNDPROC)&LAB_00402220;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = DAT_004160f4;
  local_28.hIcon = LoadImageW(DAT_004160f4,L"game.ico",1,0x40,0x40,0x10);
  if (local_28.hIcon == (HICON)0x0) {
    local_28.hIcon = LoadIconW(DAT_004160f4,L"AppIcon");
  }
  local_28.hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
  local_28.hbrBackground = GetStockObject(4);
  local_28.lpszMenuName = L"AppMenu";
  local_28.lpszClassName = L"jet";
  hWnd = FindWindowW(L"jet",(LPCWSTR)0x0);
  if (hWnd != (HWND)0x0) {
    EnableWindow(hWnd,1);
    SetFocus(hWnd);
    ShowWindow(hWnd,1);
    UpdateWindow(hWnd);
    return false;
  }
  AVar1 = RegisterClassW(&local_28);
  return AVar1 != 0;
}

