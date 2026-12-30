// FUN_006d05f8 at 006d05f8

undefined4 FUN_006d05f8(wchar_t *param_1,int param_2,wchar_t *param_3,va_list param_4)

{
  uint _Count;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    _Count = param_2 - 1;
    uVar1 = __vsnwprintf(param_1,_Count,param_3,param_4);
    if (((int)uVar1 < 0) || (_Count < uVar1)) {
      param_1[_Count] = L'\0';
      uVar2 = 0x8007007a;
    }
    else if (uVar1 == _Count) {
      param_1[_Count] = L'\0';
    }
  }
  return uVar2;
}

