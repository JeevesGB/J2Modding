// FUN_009a4dc5 at 009a4dc5

void __fastcall FUN_009a4dc5(LPVOID *param_1)

{
  HRESULT HVar1;
  
  HVar1 = CoCreateInstance((IID *)&DAT_004c909c,(LPUNKNOWN)0x0,4,(IID *)&DAT_004c908c,param_1);
  if (-1 < HVar1) {
    param_1[1] = (LPVOID)0x1;
  }
  return;
}

