// FUN_0094c879 at 0094c879

void __fastcall FUN_0094c879(undefined4 *param_1)

{
  HWND hWnd;
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  
  hWnd = (HWND)FUN_00949102(*param_1);
  if (hWnd != (HWND)0x0) {
    DVar1 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
    DVar2 = GetCurrentThreadId();
    if ((DVar2 == DVar1) || (DAT_00ab7bd8 == 0)) {
      iVar3 = (*DAT_00ab7c24)(hWnd);
      if (iVar3 != 0) {
        (*DAT_00ab7c08)(iVar3,0x15,1,0);
        (*DAT_00ab7c20)(hWnd,iVar3);
      }
    }
    else {
      PostMessageW(hWnd,DAT_00ab7bd8,2,0);
    }
  }
  return;
}

