// FUN_007f6a75 at 007f6a75

bool FUN_007f6a75(undefined4 param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  char *_Format;
  undefined1 local_344 [320];
  char local_204 [255];
  char acStack_105 [257];
  
  iVar1 = FUN_005da430(param_1,0x5c);
  if (iVar1 == 0) {
    (*DAT_00cc75ce)(acStack_105 + 1,0x100);
    sVar2 = _strlen(acStack_105 + 1);
    if (acStack_105[sVar2] == '\\') {
      sVar2 = _strlen(acStack_105 + 1);
      acStack_105[sVar2] = '\0';
    }
    if (param_2 == '\0') {
      _Format = s__s_IOSUBSYS__s_00c8fe50;
    }
    else {
      _Format = s__s_drivers__s_00c8fe60;
    }
    _sprintf(local_204,_Format,acStack_105 + 1,param_1);
  }
  else {
    FUN_005d8620(local_204,param_1);
  }
  iVar1 = (*DAT_00cc75be)(local_204,local_344);
  if (iVar1 != -1) {
    (*DAT_00cc75ba)(iVar1);
  }
  return iVar1 != -1;
}

