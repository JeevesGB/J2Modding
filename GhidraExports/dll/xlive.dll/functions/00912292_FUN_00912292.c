// FUN_00912292 at 00912292

bool FUN_00912292(undefined4 param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  bool bVar2;
  wchar_t *_Src;
  int iVar3;
  
  _Src = (wchar_t *)FUN_00910938(param_1,param_2,&param_2);
  if ((_Src == (wchar_t *)0x0) || (0x1e < param_2)) {
    bVar2 = false;
  }
  else {
    wcsncpy_s((wchar_t *)&DAT_00ab5b60,0x20,_Src,param_2);
    puVar1 = param_3;
    iVar3 = swscanf_s((wchar_t *)&DAT_00ab5b60,L"#%x",param_3);
    *puVar1 = *puVar1 | 0xff000000;
    bVar2 = 0 < iVar3;
  }
  return bVar2;
}

