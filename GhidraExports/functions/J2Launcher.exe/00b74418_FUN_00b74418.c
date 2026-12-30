// FUN_00b74418 at 00b74418

undefined4 * __thiscall FUN_00b74418(undefined4 *param_1,int param_2)

{
  int iVar1;
  char *_Str;
  size_t sVar2;
  void *pvVar3;
  
  *param_1 = &PTR_DAT_0040d738;
  iVar1 = *(int *)(param_2 + 8);
  param_1[2] = iVar1;
  _Str = *(char **)(param_2 + 4);
  if (iVar1 == 0) {
    param_1[1] = _Str;
  }
  else if (_Str == (char *)0x0) {
    param_1[1] = 0;
  }
  else {
    sVar2 = _strlen(_Str);
    pvVar3 = _malloc(sVar2 + 1);
    param_1[1] = pvVar3;
    if (pvVar3 != (void *)0x0) {
      FUN_00b7414c(pvVar3,*(undefined4 *)(param_2 + 4));
    }
  }
  return param_1;
}

