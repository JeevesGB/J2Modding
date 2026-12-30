// FUN_0090ca25 at 0090ca25

void __thiscall FUN_0090ca25(int *param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  void *_Dst;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  puVar2 = (undefined1 *)(**(code **)(*param_1 + 0xc))(param_2);
  if (puVar2 != (undefined1 *)0x0) {
    pcVar1 = *(char **)(puVar2 + 0xc);
    *puVar2 = 4;
    if (pcVar1 != (char *)0x0) {
      if ((param_3 != (char *)0x0) && (*(size_t *)(puVar2 + 8) == param_4)) {
        bVar6 = true;
        sVar3 = param_4;
        pcVar4 = pcVar1;
        pcVar5 = param_3;
        do {
          if (sVar3 == 0) break;
          sVar3 = sVar3 - 1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (bVar6) {
          return;
        }
      }
      if (pcVar1 != (char *)0x0) {
        FUN_005431b5(pcVar1);
        *(undefined4 *)(puVar2 + 0xc) = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
      }
    }
    _Dst = (void *)0x0;
    if ((param_3 == (char *)0x0) || (param_4 == 0)) {
      *(undefined4 *)(puVar2 + 8) = 0;
    }
    else {
      _Dst = (void *)FUN_00543191(param_4 & 0xfffffffe);
      if (_Dst == (void *)0x0) {
        return;
      }
      memcpy(_Dst,param_3,param_4);
      *(size_t *)(puVar2 + 8) = param_4;
    }
    *(void **)(puVar2 + 0xc) = _Dst;
    FUN_0090c898(param_2);
  }
  return;
}

