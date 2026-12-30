// FUN_009bbad1 at 009bbad1

int __thiscall FUN_009bbad1(int *param_1,char *param_2,size_t param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *_Str1;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  _Str1 = param_2 + param_3;
  param_3 = 0;
  while ((param_2 < _Str1 && (_Str1[-1] != ':'))) {
    param_3 = param_3 + 1;
    _Str1 = _Str1 + -1;
  }
  if ((param_1[0x10a] == 0) || (iVar2 = (**(code **)(*param_1 + 4))(0,0,0), iVar2 == 0)) {
    do {
      while( true ) {
        if (param_1[0x23b] == 0) {
          return -0x7ff8fff5;
        }
        param_1[0x23b] = param_1[0x23b] + -1;
        puVar1 = (undefined4 *)param_1[param_1[0x23b] * 0x13 + 0x10b];
        if ((puVar1 == (undefined4 *)0x0) || ((char *)*puVar1 == (char *)0x0)) break;
        if (param_3 == puVar1[1]) {
          bVar6 = true;
          sVar3 = param_3;
          pcVar4 = _Str1;
          pcVar5 = (char *)*puVar1;
          do {
            if (sVar3 == 0) break;
            sVar3 = sVar3 - 1;
            bVar6 = *pcVar4 == *pcVar5;
            pcVar4 = pcVar4 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) goto LAB_009bbb54;
        }
      }
      iVar2 = strncmp(_Str1,(char *)(param_1 + param_1[0x23b] * 0x13 + 0x10b + 3),param_3);
    } while (iVar2 != 0);
LAB_009bbb54:
    if (((puVar1 == (undefined4 *)0x0) || ((code *)puVar1[3] == (code *)0x0)) ||
       (iVar2 = (*(code *)puVar1[3])(param_1[0x106],param_1 + 0x10b,param_1[0x23b]), iVar2 == 0)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

