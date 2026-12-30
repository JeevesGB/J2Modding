// FUN_00869548 at 00869548

undefined4 FUN_00869548(undefined4 *param_1,uint param_2,char *param_3)

{
  char cVar1;
  char *_Src;
  char *_Dst;
  char *pcVar2;
  undefined4 *puVar3;
  
  StringCbPrintfA(param_3,param_2,"%d",*param_1);
  _Dst = param_3;
  do {
    cVar1 = *_Dst;
    _Dst = _Dst + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)param_1[1];
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      *_Dst = '\0';
      return 0;
    }
    _Src = (char *)puVar3[1];
    pcVar2 = _Src;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + (1 - (int)(_Src + 1));
    if (param_3 + param_2 < _Dst + (int)pcVar2 + 1) break;
    memcpy(_Dst,_Src,(size_t)pcVar2);
    puVar3 = (undefined4 *)*puVar3;
    _Dst = _Dst + (int)pcVar2;
  }
  return 0x3c;
}

