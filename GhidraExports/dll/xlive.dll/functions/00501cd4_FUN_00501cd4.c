// FUN_00501cd4 at 00501cd4

BOOL FUN_00501cd4(void)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = (HWND)FUN_004ffccb();
  if (hWnd != (HWND)0x0) {
    BVar1 = RemoveWindowSubclass(hWnd,FUN_00501c4a,0x7b1);
    return BVar1;
  }
  return -0x7fff0001;
}

