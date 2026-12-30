// FUN_009ae500 at 009ae500

undefined4 FUN_009ae500(char *param_1,uint param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *_Str1;
  
  pcVar1 = param_1;
  iVar4 = 0;
  param_1 = (char *)0x0;
  pcVar5 = pcVar1;
  if (param_2 == 0) {
    return 0x2f78;
  }
  do {
    if ((*pcVar5 == ' ') || (*pcVar5 == '\t')) break;
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 - 1;
    param_1 = (char *)((int)param_1 + 1);
  } while (param_2 != 0);
  if (param_1 == (char *)0x0) {
    return 0x2f78;
  }
  if (param_2 == 0) {
    return 0x2f78;
  }
  if ((*pcVar5 != ' ') && (*pcVar5 != '\t')) {
    return 0x2f78;
  }
  while ((*pcVar5 == ' ' || (*pcVar5 == '\t'))) {
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 - 1;
    if (param_2 == 0) {
      return 0x2f78;
    }
  }
  _Str1 = pcVar5;
  if (param_2 == 0) {
    return 0x2f78;
  }
  do {
    if ((*_Str1 == ' ') || (*_Str1 == '\t')) break;
    _Str1 = _Str1 + 1;
    param_2 = param_2 - 1;
    iVar4 = iVar4 + 1;
  } while (param_2 != 0);
  if (((iVar4 != 0) && (param_2 != 0)) && ((*_Str1 == ' ' || (*_Str1 == '\t')))) {
    do {
      if ((*_Str1 != ' ') && (*_Str1 != '\t')) {
        if (param_2 < 6) {
          return 0x2f78;
        }
        iVar2 = _strnicmp(_Str1,"HTTP/",5);
        if (iVar2 == 0) {
          if (param_2 - 5 < 3) {
            return 0x2f78;
          }
          iVar2 = strncmp(_Str1 + 5,"1.1",3);
          if (iVar2 == 0) {
            uVar3 = 2;
          }
          else {
            iVar2 = strncmp(_Str1 + 5,"1.0",3);
            if (iVar2 != 0) {
              return 0x2f78;
            }
            uVar3 = 1;
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = pcVar1;
            param_3[1] = param_1;
            param_3[2] = pcVar5;
            param_3[3] = iVar4;
            param_3[4] = uVar3;
          }
          return 0;
        }
        return 0x2f78;
      }
      _Str1 = _Str1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return 0x2f78;
}

