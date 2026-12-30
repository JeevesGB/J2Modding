// FUN_0054f60f at 0054f60f

undefined4 FUN_0054f60f(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = _strnicmp(param_1,"Package_",8);
  if (iVar2 == 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if ((0x27 < (uint)((int)pcVar3 - (int)(param_1 + 1))) &&
       ((param_1[0x28] == '\0' || (param_1[0x28] == '\\')))) {
      FUN_005441ed(param_2,0x40,param_1,0x28);
      return 1;
    }
  }
  return 0;
}

