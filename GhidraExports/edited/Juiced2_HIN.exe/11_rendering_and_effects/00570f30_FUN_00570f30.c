// FUN_00570f30 at 00570f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00570f30(LPCSTR param_1,int param_2)

{
  int in_EAX;
  int Y;
  int X;
  DWORD dwStyle;
  tagRECT local_14;
  
  local_14.left = 0;
  local_14.top = 0;
  if (param_2 == 0) {
    dwStyle = 0xc80000;
  }
  else {
    dwStyle = 0x80000000;
  }
  local_14.right = in_EAX;
  AdjustWindowRect(&local_14,dwStyle,0);
  X = -0x80000000;
  Y = -0x80000000;
  if (DAT_007a0b94 != 0) {
    X = ((DAT_0079a4a4 - local_14.right) + _DAT_0079a49c + local_14.left) / 2;
    Y = ((DAT_0079a4a8 - local_14.bottom) + _DAT_0079a4a0 + local_14.top) / 2;
  }
  CreateWindowExA(0x40000,(LPCSTR)&PTR_DAT_0072ef78,param_1,
                  (-(uint)(param_2 != 0) & 0x7f380000) + 0xc80000,X,Y,local_14.right - local_14.left
                  ,local_14.bottom - local_14.top,(HWND)0x0,(HMENU)0x0,DAT_007a0be8,(LPVOID)0x0);
  return;
}

