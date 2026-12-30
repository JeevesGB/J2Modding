// FUN_00416796 at 00416796

int FUN_00416796(char *param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  _Str1 = &DAT_007a1740;
  uVar3 = 0;
  do {
    iVar1 = __stricmp(_Str1,param_1);
    if (iVar1 == 0) {
      return iVar2;
    }
    uVar3 = uVar3 + 0x2ac;
    iVar2 = iVar2 + 1;
    _Str1 = _Str1 + 0x2ac;
  } while (uVar3 < 0x2ac0);
  FUN_004320d2();
  return 0;
}

