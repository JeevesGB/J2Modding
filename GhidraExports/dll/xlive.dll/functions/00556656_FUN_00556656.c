// FUN_00556656 at 00556656

undefined4 __fastcall FUN_00556656(undefined4 *param_1)

{
  HCURSOR hCursor;
  int iVar1;
  HCURSOR pHVar2;
  
  if ((uint)param_1[0x14] < 0x33) {
    param_1[0x14] = param_1[0x14] + 1;
  }
  else {
    param_1[0x14] = 0;
    hCursor = SetCursor((HCURSOR)0x0);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x28))
                      ((int *)*param_1,param_1[0x12],param_1[0x13],param_1[0x11]);
    if (iVar1 < 0) {
      pHVar2 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
      if (pHVar2 != (HCURSOR)0x0) {
        hCursor = pHVar2;
      }
      SetCursor(hCursor);
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1,1);
    }
  }
  return 0;
}

