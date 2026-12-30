// FUN_008ee2cb at 008ee2cb

undefined4 FUN_008ee2cb(char *param_1)

{
  bool bVar1;
  char *_Dst;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_c;
  int local_8;
  
  if (*param_1 == '\0') {
LAB_008ee387:
    uVar3 = 4;
  }
  else {
    local_c = 0;
    bVar1 = true;
    local_8 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      pcVar4 = param_1 + 0xa8;
      do {
        _Dst = operator_new(0xa0);
        _memset(_Dst,0,0xa0);
        *_Dst = param_1[local_8 + 8];
        *(char **)(_Dst + 4) = pcVar4 + -0x80;
        *(char **)(_Dst + 0xc) = pcVar4 + 0x80;
        *(char **)(_Dst + 0x10) = pcVar4 + 0x100;
        *(char **)(_Dst + 8) = pcVar4;
        iVar2 = (*DAT_00cc748a)(0,0,&LAB_008edf99,_Dst,0,&local_c);
        *(int *)(pcVar4 + 0x180) = iVar2;
        *(char **)(pcVar4 + 0x200) = _Dst;
        if (iVar2 == 0) {
          bVar1 = false;
        }
        else {
          (*DAT_00cc7612)(iVar2,2);
        }
        local_8 = local_8 + 1;
        pcVar4 = pcVar4 + 4;
      } while (local_8 < *(int *)(param_1 + 4));
      if (!bVar1) goto LAB_008ee387;
    }
    param_1[1] = '\x01';
    uVar3 = 1;
  }
  return uVar3;
}

