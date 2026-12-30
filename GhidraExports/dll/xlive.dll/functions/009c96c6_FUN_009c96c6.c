// FUN_009c96c6 at 009c96c6

undefined4 * FUN_009c96c6(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *_Dst;
  
  puVar2 = param_1;
  if ((param_2 == (char *)0x0) || (param_1 == (undefined4 *)0x0)) {
    param_1 = (undefined4 *)0x80070057;
  }
  else {
    param_1 = (undefined4 *)0x0;
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_00543191(pcVar3 + (1 - (int)(param_2 + 1)));
    if (_Dst == (char *)0x0) {
      param_1 = (undefined4 *)0x8007000e;
    }
    else {
      strcpy_s(_Dst,(rsize_t)(pcVar3 + (1 - (int)(param_2 + 1))),param_2);
      *puVar2 = _Dst;
    }
  }
  return param_1;
}

