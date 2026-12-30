// FUN_00570d20 at 00570d20

bool FUN_00570d20(void)

{
  ATOM AVar1;
  LANGID LVar2;
  int iVar3;
  HWND pHVar4;
  HANDLE pvVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  bool bVar6;
  _MEMORYSTATUS local_4c;
  WNDCLASSA local_2c;
  
  iVar3 = DAT_007a0b7c + 1;
  bVar6 = DAT_007a0b7c != 0;
  DAT_007a0b7c = iVar3;
  if (bVar6) {
    return true;
  }
  local_2c.style = 0xb;
  local_2c.lpfnWndProc = FUN_00570970;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.hInstance = DAT_007a0be8;
  local_2c.hIcon = LoadImageA(DAT_007a0be8,"game.ico",1,0x40,0x40,0x10);
  if (local_2c.hIcon == (HICON)0x0) {
    local_2c.hIcon = LoadIconA(DAT_007a0be8,"AppIcon");
  }
  local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_2c.hbrBackground = GetStockObject(4);
  local_2c.lpszMenuName = "AppMenu";
  local_2c.lpszClassName = (LPCSTR)&PTR_DAT_0072ef78;
  GlobalMemoryStatus(&local_4c);
  pHVar4 = FindWindowA("setup.exe",(LPCSTR)0x0);
  if (pHVar4 != (HWND)0x0) {
    EnableWindow(pHVar4,1);
    SetFocus(pHVar4);
    ShowWindow(pHVar4,1);
    UpdateWindow(pHVar4);
    return false;
  }
  pHVar4 = FindWindowA(local_2c.lpszClassName,(LPCSTR)0x0);
  pvVar5 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,"Global\\JuicedTheGame");
  if (((pvVar5 != (HANDLE)0x0) && (bVar6 = FUN_00570cc0(), CONCAT31(extraout_var,bVar6) != 1)) &&
     (pHVar4 == (HWND)0x0)) {
LAB_00570e70:
    AVar1 = RegisterClassA(&local_2c);
    return AVar1 != 0;
  }
  Sleep(3000);
  pvVar5 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,"Global\\JuicedTheGame");
  if ((pvVar5 == (HANDLE)0x0) || (bVar6 = FUN_00570cc0(), CONCAT31(extraout_var_00,bVar6) == 1)) {
    if (pHVar4 == (HWND)0x0) {
      LVar2 = GetUserDefaultLangID();
      switch(LVar2 & 0x3ff) {
      case 7:
        iVar3 = 2;
        break;
      default:
        iVar3 = 0;
        break;
      case 10:
        iVar3 = 4;
        break;
      case 0xc:
        iVar3 = 1;
        break;
      case 0x10:
        iVar3 = 3;
      }
      MessageBoxW((HWND)0x0,(LPCWSTR)(&PTR_u_Another_user_is_running_this_gam_007166fc)[iVar3 * 5],
                  L"Juiced",0x50000);
      return false;
    }
  }
  else if (pHVar4 == (HWND)0x0) goto LAB_00570e70;
  FUN_00570cf0();
  return false;
}

