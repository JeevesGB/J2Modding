// FUN_00501ca4 at 00501ca4

int FUN_00501ca4(void)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = (HWND)FUN_004ffccb();
  if (hWnd != (HWND)0x0) {
    BVar1 = SetWindowSubclass(hWnd,FUN_00501c4a,0x7b1,0);
    return (-(uint)(BVar1 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return -0x7fff0001;
}

