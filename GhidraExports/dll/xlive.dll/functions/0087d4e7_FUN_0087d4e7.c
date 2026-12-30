// FUN_0087d4e7 at 0087d4e7

int FUN_0087d4e7(wchar_t *param_1,uint param_2,int *param_3,uint *param_4,uint param_5,
                wchar_t *param_6,va_list param_7)

{
  uint _Count;
  wchar_t *_Dest;
  int iVar1;
  uint uVar2;
  wchar_t *local_8;
  
  _Dest = param_1;
  iVar1 = 0;
  if ((param_5 & 0x100) == 0) {
    iVar1 = _StringValidateDestA_16(param_1,0x7fffffff);
  }
  else if (((param_1 == (wchar_t *)0x0) && (param_2 != 0)) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  local_8 = param_1;
  param_1 = (wchar_t *)param_2;
  if (((param_5 & 0x100) != 0) && (param_6 == (wchar_t *)0x0)) {
    param_6 = L"";
  }
  iVar1 = 0;
  if ((param_5 & 0xffffe000) == 0) {
    if (param_2 == 0) {
      if (*param_6 == L'\0') goto LAB_0087d592;
      iVar1 = (-(uint)(_Dest != (wchar_t *)0x0) & 0x23) + 0x80070057;
    }
    else {
      _Count = param_2 - 1;
      iVar1 = 0;
      uVar2 = _vsnwprintf(_Dest,_Count,param_6,param_7);
      if (((int)uVar2 < 0) || (_Count < uVar2)) {
        iVar1 = -0x7ff8ff86;
LAB_0087d5f9:
        _Dest[_Count] = L'\0';
        uVar2 = _Count;
      }
      else if (uVar2 == _Count) goto LAB_0087d5f9;
      local_8 = _Dest + uVar2;
      param_1 = (wchar_t *)(param_2 - uVar2);
      if (-1 < iVar1) {
        if ((((param_5 & 0x200) != 0) && (1 < param_1)) && (2 < (uint)((int)param_1 * 2))) {
          memset(local_8 + 1,param_5 & 0xff,(int)param_1 * 2 - 2);
        }
        goto LAB_0087d592;
      }
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *_Dest = L'\0';
    }
  }
  if (((param_5 & 0x1c00) != 0) && (param_2 != 0)) {
    FUN_004e9773(param_2 * 2,&local_8,param_5);
  }
  if ((iVar1 < 0) && (iVar1 != -0x7ff8ff86)) {
    return iVar1;
  }
LAB_0087d592:
  if (param_3 != (int *)0x0) {
    *param_3 = (int)local_8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)param_1;
  }
  return iVar1;
}

