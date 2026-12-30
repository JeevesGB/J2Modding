// FUN_009adcbe at 009adcbe

undefined4 FUN_009adcbe(char *param_1,int *param_2,uint *param_3,undefined4 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  
  uVar4 = *param_3;
  cVar3 = *param_1;
  pcVar1 = param_1;
  pcVar2 = param_1;
  if (cVar3 == '/') {
    return 0;
  }
  do {
    if (cVar3 == '\0') break;
    pcVar2 = pcVar2 + 1;
    if (cVar3 == ':') {
      cVar3 = *pcVar2;
      uVar4 = 0;
      if (cVar3 < '0') {
        return 0;
      }
      goto LAB_009add0e;
    }
    if (cVar3 == '?') {
      return 0;
    }
    if (cVar3 == '=') {
      return 0;
    }
    if (cVar3 == '#') {
      return 0;
    }
    if (cVar3 == '%') {
      return 0;
    }
    if (cVar3 == ' ') {
      return 0;
    }
    pcVar1 = pcVar1 + 1;
    cVar3 = *pcVar1;
  } while (cVar3 != '/');
  goto LAB_009add3c;
  while( true ) {
    uVar4 = uVar4 * 10 + -0x30 + (int)cVar3;
    if (0xffff < uVar4) {
      return 0;
    }
    pcVar2 = pcVar2 + 1;
    cVar3 = *pcVar2;
    if (cVar3 < '0') break;
LAB_009add0e:
    if ('9' < cVar3) break;
  }
  if (uVar4 == 0) {
    return 0;
  }
  if ((*pcVar2 != '/') && (*pcVar2 != '\0')) {
    return 0;
  }
LAB_009add3c:
  if (pcVar1 == param_1) {
    return 0;
  }
  *param_2 = (int)pcVar1 - (int)param_1;
  *param_3 = uVar4;
  *param_4 = pcVar2;
  return 1;
}

