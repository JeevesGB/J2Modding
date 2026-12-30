// FUN_0095167b at 0095167b

LRESULT __thiscall FUN_0095167b(int param_1,HWND param_2,UINT param_3,int param_4,int param_5)

{
  int iVar1;
  LRESULT LVar2;
  
  if (param_4 == 3) {
    FUN_0095089e(param_2);
  }
  else if (param_4 == 4) {
    FUN_0094c35c();
  }
  else if (param_4 == 5) {
    FUN_0095086a(param_2);
  }
  else {
    if (param_4 == 6) {
      if (*(int *)(param_1 + 0x108) == 0) {
        return 0;
      }
    }
    else if (param_4 != 8) {
      if (param_4 != 0xe) {
        return 0;
      }
      if (*(int *)(param_1 + 0x118) == 0) {
        FUN_0094eb72(param_2);
      }
      iVar1 = FUN_0094c957();
      if (iVar1 == 0x4040404) {
        if (param_5 == 1) {
          return 0;
        }
        if (param_5 == 2) {
          return 0;
        }
      }
      else if ((((iVar1 == 0x5010404) || (iVar1 == 0x5020404)) || (iVar1 == 0x5030804)) ||
              (iVar1 == 0x6000404)) {
        if (param_5 == 0x10) {
          return 0;
        }
        if (param_5 == 0x11) {
          return 0;
        }
        if (param_5 == 0x1a) {
          return 0;
        }
        if (param_5 == 0x1b) {
          return 0;
        }
        if (param_5 == 0x1c) {
          return 0;
        }
      }
      LVar2 = DefWindowProcW(param_2,param_3,0xe,param_5);
      return LVar2;
    }
    FUN_0094c391(param_2);
  }
  return 0;
}

