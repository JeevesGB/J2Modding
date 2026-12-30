// FUN_009c9b07 at 009c9b07

undefined4 FUN_009c9b07(char *param_1,undefined2 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  iVar2 = _strnicmp(param_1,"http://",7);
  if (iVar2 != 0) {
    return 0x8015000a;
  }
  param_1 = param_1 + 7;
  cVar1 = *param_1;
  uVar5 = 0x50;
  pcVar3 = param_1;
  pcVar4 = param_1;
  if (cVar1 == '/') {
    return 0x8015000a;
  }
  do {
    if (cVar1 == '\0') break;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == ':') {
      cVar1 = *pcVar3;
      uVar5 = 0;
      if (cVar1 < '0') {
        return 0x8015000a;
      }
      goto LAB_009c9b76;
    }
    if (cVar1 == '?') {
      return 0x8015000a;
    }
    if (cVar1 == '=') {
      return 0x8015000a;
    }
    if (cVar1 == '#') {
      return 0x8015000a;
    }
    if (cVar1 == '%') {
      return 0x8015000a;
    }
    if (cVar1 == ' ') {
      return 0x8015000a;
    }
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  } while (cVar1 != '/');
  goto LAB_009c9ba1;
  while( true ) {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 < '0') break;
LAB_009c9b76:
    if (('9' < cVar1) || (uVar5 = uVar5 * 10 + -0x30 + (int)cVar1, 0xffff < uVar5)) break;
  }
  if (uVar5 == 0) {
    return 0x8015000a;
  }
  if (0xffff < uVar5) {
    return 0x8015000a;
  }
  if ((*pcVar3 != '/') && (*pcVar3 != '\0')) {
    return 0x8015000a;
  }
LAB_009c9ba1:
  if (pcVar4 == param_1) {
    return 0x8015000a;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (short)uVar5;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pcVar4;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = pcVar3;
    return 0;
  }
  return 0;
}

