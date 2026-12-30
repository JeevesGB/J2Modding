// FUN_00769f19 at 00769f19

undefined4 FUN_00769f19(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00769ec1(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return uVar3;
}

