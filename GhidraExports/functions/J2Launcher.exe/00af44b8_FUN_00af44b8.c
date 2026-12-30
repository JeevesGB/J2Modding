// FUN_00af44b8 at 00af44b8

char * __thiscall FUN_00af44b8(char *param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  char *_Format;
  char local_108 [259];
  char local_5;
  
  local_5 = '\0';
  iVar1 = FUN_00af31e7(0);
  if (iVar1 != 0) {
    local_5 = '\x01';
  }
  iVar1 = FUN_00af6fb4(param_2,0x5c);
  if (iVar1 == 0) {
    FUN_00614746(local_108,0x100);
    sVar2 = _strlen(local_108);
    if (local_108[sVar2 - 1] == '\\') {
      sVar2 = _strlen(local_108);
      local_108[sVar2 - 1] = '\0';
    }
    if (local_5 == '\0') {
      _Format = "_K2";
    }
    else {
      _Format = "Y-#";
    }
    _sprintf(param_1,_Format,local_108,param_2);
  }
  else {
    FUN_00af6704(param_1,param_2);
  }
  return param_1;
}

