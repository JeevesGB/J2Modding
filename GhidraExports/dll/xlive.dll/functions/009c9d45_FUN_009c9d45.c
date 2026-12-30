// FUN_009c9d45 at 009c9d45

HRESULT FUN_009c9d45(STRSAFE_PCNZWCH param_1,ulong *param_2)

{
  STRSAFE_PCNZWCH _Str;
  HRESULT HVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  size_t local_8;
  
  _Str = param_1;
  if ((param_1 == (STRSAFE_PCNZWCH)0x0) || (param_2 == (ulong *)0x0)) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0;
    HVar1 = StringCchLengthW(param_1,0xb,&local_8);
    if (-1 < HVar1) {
      uVar2 = 0;
      if (local_8 != 0) {
        do {
          if (((ushort)param_1[uVar2] < 0x30) || (0x39 < (ushort)param_1[uVar2])) {
            param_1 = (STRSAFE_PCNZWCH)0x8007065d;
            HVar1 = (HRESULT)param_1;
            break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_8);
      }
      param_1 = (STRSAFE_PCNZWCH)HVar1;
      HVar1 = (HRESULT)param_1;
      if (-1 < (int)param_1) {
        piVar3 = _errno();
        *piVar3 = 0;
        uVar4 = wcstoul(_Str,(wchar_t **)0x0,10);
        piVar3 = _errno();
        if (*piVar3 == 0) {
          *param_2 = uVar4;
        }
        else {
          piVar3 = _errno();
          HVar1 = ((*piVar3 != 0x22) - 1 & 0xfffffbb9) + 0x8007065d;
        }
      }
    }
  }
  return HVar1;
}

