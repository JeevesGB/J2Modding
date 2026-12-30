// FUN_00aec2c5 at 00aec2c5

undefined4 __thiscall FUN_00aec2c5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  FILE *_File;
  char *pcVar2;
  size_t sVar3;
  char local_204 [512];
  
  uVar1 = FUN_00af2512(param_3);
  FUN_00aeba42(param_1,param_2,&DAT_00419d8c,uVar1);
  _File = (FILE *)FUN_00af6a9b(param_3,&DAT_00419340);
  if (_File == (FILE *)0x0) {
    uVar1 = FUN_00aee3b7(&PTR_DAT_00419d68);
    FUN_00aeba42(param_1,param_2,uVar1);
    uVar1 = 0;
  }
  else {
    pcVar2 = _fgets(local_204,0x200,_File);
    while (pcVar2 != (char *)0x0) {
      sVar3 = _strlen(local_204);
      if (local_204[sVar3 - 1] == '\n') {
        sVar3 = _strlen(local_204);
        local_204[sVar3 - 1] = '\0';
      }
      FUN_00aeba42(param_1,param_2,&DAT_00419d84,local_204);
      pcVar2 = _fgets(local_204,0x200,_File);
    }
    _fclose(_File);
    uVar1 = 1;
  }
  return uVar1;
}

