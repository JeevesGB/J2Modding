// FUN_004ffee6 at 004ffee6

undefined4 FUN_004ffee6(undefined4 param_1,undefined4 param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_00949102(param_2);
  if (hWnd != (HWND)0x0) {
    SetCapture(hWnd);
  }
  return 0;
}

