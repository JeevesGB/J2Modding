// FUN_00af4562 at 00af4562

bool FUN_00af4562(undefined4 param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  char *_Format;
  undefined1 local_344 [320];
  char local_204 [255];
  char acStack_105 [257];
  
  iVar1 = FUN_00af6fb4(param_1,0x5c);
  if (iVar1 == 0) {
    FUN_00614746(acStack_105 + 1,0x100);
    sVar2 = _strlen(acStack_105 + 1);
    if (acStack_105[sVar2] == '\\') {
      sVar2 = _strlen(acStack_105 + 1);
      acStack_105[sVar2] = '\0';
    }
    if (param_2 == '\0') {
      _Format = "_K2";
    }
    else {
      _Format = "Y-#";
    }
    _sprintf(local_204,_Format,acStack_105 + 1,param_1);
  }
  else {
    FUN_00af6704(local_204,param_1);
  }
  iVar1 = FUN_00694750(local_204,local_344);
  if (iVar1 != -1) {
    FUN_0041d243(iVar1);
  }
  return iVar1 != -1;
}

