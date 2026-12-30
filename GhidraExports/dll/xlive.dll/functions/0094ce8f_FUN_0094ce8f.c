// FUN_0094ce8f at 0094ce8f

void FUN_0094ce8f(undefined4 param_1,int param_2)

{
  HWND hWnd;
  DWORD DVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  hWnd = (HWND)FUN_00949102(param_1);
  if (hWnd != (HWND)0x0) {
    DVar1 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
    DVar2 = GetCurrentThreadId();
    if ((DVar2 == DVar1) || (DAT_00ab7bd8 == 0)) {
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x10;
      }
      (*DAT_00ab7c00)(hWnd,0,uVar3);
    }
    else {
      PostMessageW(hWnd,DAT_00ab7bd8,(uint)(param_2 != 0),0);
    }
  }
  return;
}

