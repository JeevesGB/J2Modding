// FUN_008638ac at 008638ac

uint FUN_008638ac(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x0;
  cVar1 = *param_2;
  pcVar2 = param_2;
  do {
    if (cVar1 == '\0') {
      cVar1 = *param_1;
      if ((((cVar1 != '\0') && (cVar1 != ' ')) && (cVar1 != '\t')) &&
         ((cVar1 != '*' ||
          (((cVar1 = param_1[1], cVar1 != '\0' && (cVar1 != ' ')) && (cVar1 != '\t')))))) {
        return 0;
      }
      return 1;
    }
    if (*param_1 == '*') {
      param_1 = param_1 + 1;
      pcVar3 = param_1;
    }
    cVar1 = *param_1;
    pcVar2 = (char *)CONCAT31((int3)((uint)pcVar2 >> 8),cVar1);
    if (((cVar1 == '\0') || (cVar1 == ' ')) || (cVar1 == '\t')) {
      return (uint)(pcVar3 == param_1);
    }
    if (((((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) &&
        ((cVar1 < '0' || ('9' < cVar1)))) && ((cVar1 != '.' && (cVar1 != '*')))) {
      if (cVar1 != '?') goto LAB_0086390b;
LAB_00863916:
      if (*param_2 == '\0') goto LAB_0086391b;
LAB_0086392e:
      param_1 = param_1 + 1;
    }
    else {
      if (cVar1 == '?') goto LAB_00863916;
LAB_0086391b:
      if ((*param_2 == cVar1) || (pcVar2 = (char *)(int)cVar1, (char *)(*param_2 + -0x20) == pcVar2)
         ) goto LAB_0086392e;
      if (pcVar3 == (char *)0x0) {
LAB_0086390b:
        return (uint)pcVar2 & 0xffffff00;
      }
      param_2 = param_2 + -1;
      param_1 = pcVar3;
    }
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  } while( true );
}

