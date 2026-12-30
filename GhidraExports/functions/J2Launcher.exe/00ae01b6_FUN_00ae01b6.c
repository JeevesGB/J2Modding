// FUN_00ae01b6 at 00ae01b6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae01b6(int param_1)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  char local_1a8 [260];
  undefined1 local_a4 [160];
  
  iVar3 = 0;
  piVar1 = (int *)&DAT_10007098;
  do {
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 2;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x10007128);
  if (param_1 == *(int *)(&DAT_10007098 + iVar3 * 8)) {
    if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
      _strlen(*(char **)(iVar3 * 8 + 0x1000709c));
      (*_DAT_1000605c)();
      (*_DAT_10006094)();
    }
    else if (param_1 != 0xfc) {
      iVar3 = (*_DAT_1000606c)();
      if (iVar3 == 0) {
        FUN_00ae0774();
      }
      sVar2 = _strlen(local_1a8);
      if (0x3c < sVar2 + 1) {
        sVar2 = _strlen(local_1a8);
        _strncpy(&stack0xfffffe1d + sVar2,(char *)0x100063f4,3);
      }
      FUN_00ae0774();
      FUN_00ae0784();
      FUN_00ae0784();
      FUN_00ae0784();
      FUN_00ae2268(local_a4,0x100063ac);
    }
  }
  return;
}

