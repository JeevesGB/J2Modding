// FUN_00559cab at 00559cab

bool FUN_00559cab(char *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  
  if ((param_1 == (char *)0x0) || (cVar2 = *param_1, cVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
    do {
      if (!bVar3) {
        return false;
      }
      pcVar1 = strchr(":;<=>?@!\"#$%&\'()*+,-./[\\]",(int)cVar2);
      bVar3 = pcVar1 == (char *)0x0;
      param_1 = param_1 + 1;
      cVar2 = *param_1;
    } while (cVar2 != '\0');
  }
  return bVar3;
}

