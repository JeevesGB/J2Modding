// FUN_009752b8 at 009752b8

HRESULT FUN_009752b8(STRSAFE_PCNZWCH param_1,uint param_2)

{
  uint uVar1;
  HRESULT HVar2;
  
  uVar1 = param_2;
  if ((param_2 < 0x80000000) && (param_1 != (STRSAFE_PCNZWCH)0x0)) {
    HVar2 = StringCchLengthW(param_1,param_2,&param_2);
    if ((-1 < HVar2) && ((param_2 == 0 || (param_1[param_2 - 1] != L'\\')))) {
      if (uVar1 - param_2 < 2) {
        HVar2 = -0x7ff8ff86;
      }
      else {
        param_1[param_2] = L'\\';
        (param_1 + param_2)[1] = L'\0';
      }
    }
  }
  else {
    HVar2 = -0x7ff8ffa9;
  }
  return HVar2;
}

