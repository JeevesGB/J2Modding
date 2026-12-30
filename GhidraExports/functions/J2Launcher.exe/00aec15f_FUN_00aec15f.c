// FUN_00aec15f at 00aec15f

undefined4 FUN_00aec15f(undefined4 param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *_Str;
  char local_104;
  char local_103 [255];
  
  _memset(&local_104,0,0x100);
  (*(code *)0xb8614)(param_1,&local_104,0x100);
  _Str = &local_104;
  sVar1 = _strlen(_Str);
  pcVar3 = local_103 + (sVar1 - 2);
  iVar2 = _isspace((int)local_104);
  while (iVar2 != 0) {
    _Str = _Str + 1;
    iVar2 = _isspace((int)*_Str);
  }
  while (iVar2 = _isspace((int)*pcVar3), iVar2 != 0) {
    pcVar3 = pcVar3 + -1;
  }
  pcVar3[1] = '\0';
  iVar2 = __strnicmp(_Str,(char *)&PTR_DAT_00419d64,3);
  sVar1 = _strlen(_Str);
  if ((sVar1 != 0) && (iVar2 != 0)) {
    _sprintf((char *)(param_2 + 0x22c),&DAT_00419d5c,(char *)(param_2 + 0x22c),_Str);
  }
  return 1;
}

