// FUN_009122ee at 009122ee

bool FUN_009122ee(undefined4 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  wchar_t *_Src;
  int iVar2;
  
  _Src = (wchar_t *)FUN_00910938(param_1,param_2,&param_2);
  if ((_Src == (wchar_t *)0x0) || (0x1e < param_2)) {
    bVar1 = false;
  }
  else {
    wcsncpy_s((wchar_t *)&DAT_00ab5ba0,0x20,_Src,param_2);
    iVar2 = swscanf_s((wchar_t *)&DAT_00ab5ba0,L"#%x",param_3);
    bVar1 = 0 < iVar2;
  }
  return bVar1;
}

