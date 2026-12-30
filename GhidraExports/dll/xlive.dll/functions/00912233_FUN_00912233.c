// FUN_00912233 at 00912233

undefined4 FUN_00912233(undefined4 param_1,uint param_2,long *param_3,uint *param_4)

{
  wchar_t wVar1;
  wchar_t *_Src;
  undefined4 uVar2;
  long lVar3;
  uint _MaxCount;
  
  _Src = (wchar_t *)FUN_00910938(param_1,param_2,&param_2);
  if ((_Src == (wchar_t *)0x0) || (0x1e < param_2)) {
    uVar2 = 0;
  }
  else {
    wVar1 = _Src[param_2 - 1];
    *param_4 = (uint)(wVar1 == L'%');
    _MaxCount = param_2;
    if ((wVar1 == L'%') != 0) {
      _MaxCount = param_2 - 1;
    }
    wcsncpy_s((wchar_t *)&DAT_00ab5b20,0x20,_Src,_MaxCount);
    lVar3 = _wtol((wchar_t *)&DAT_00ab5b20);
    *param_3 = lVar3;
    uVar2 = 1;
  }
  return uVar2;
}

