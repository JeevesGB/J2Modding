// FUN_0095211d at 0095211d

LRESULT __thiscall
FUN_0095211d(undefined4 *param_1,HWND param_2,uint param_3,WPARAM param_4,LPARAM param_5)

{
  undefined4 uVar1;
  LRESULT LVar2;
  HWND hWndParent;
  BOOL BVar3;
  
  uVar1 = FUN_00949102(*param_1);
  param_1[0x4b] = uVar1;
  if (param_3 < 0x10f) {
    if (param_3 == 0x10e) {
      FUN_009504d2();
    }
    else if (param_3 == 6) {
      if (param_4 == 0) {
        FUN_0094c879();
      }
      FUN_0094c1e3((short)param_4 == 0);
    }
    else if (param_3 == 0x51) {
      DefWindowProcW(param_2,0x51,param_4,param_5);
      FUN_0094c391(param_2);
    }
    else {
      if (param_3 == 0x86) {
        if (param_4 == 0) {
          FUN_0094c879();
        }
        FUN_0094c1e3(param_4 == 0);
        return 1;
      }
      if (param_3 == 0x10d) {
        FUN_009504b9(param_2,0x10d,param_4,param_5);
      }
    }
  }
  else if (param_3 == 0x10f) {
    FUN_00951da8(param_2,0x10f,param_4,param_5);
  }
  else {
    if (param_3 == 0x281) {
      if ((((param_1[0x41] != 0) && (hWndParent = GetForegroundWindow(), hWndParent != (HWND)0x0))
          && ((HWND)param_1[0x4b] != (HWND)0x0)) &&
         (BVar3 = IsChild(hWndParent,(HWND)param_1[0x4b]), BVar3 != 0)) {
        FUN_0094c1e3(0);
      }
      LVar2 = DefWindowProcW(param_2,0x281,param_4,0);
      return LVar2;
    }
    if (param_3 == 0x282) {
      LVar2 = FUN_0095167b(param_2,0x282,param_4,param_5);
      return LVar2;
    }
  }
  return 0;
}

