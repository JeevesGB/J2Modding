// FUN_0061a0a0 at 0061a0a0

int FUN_0061a0a0(int param_1)

{
  char cVar1;
  char *_Str2;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  
  iVar3 = param_1;
  ppuVar6 = &PTR_s_level1_00796764;
  param_1 = 0;
  puVar2 = PTR_s_level1_00796764;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      return -1;
    }
    _Str2 = *ppuVar6;
    FUN_00619910();
    pcVar4 = _Str2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar5 = _strncmp(*(char **)(iVar3 + 4),_Str2,(int)pcVar4 - (int)(_Str2 + 1));
    if (iVar5 == 0) break;
    param_1 = param_1 + 1;
    ppuVar6 = ppuVar6 + 1;
    puVar2 = *ppuVar6;
  }
  FUN_00619820();
  return param_1;
}

