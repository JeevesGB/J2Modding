// Ordinal_5335 at 004e3176

int Ordinal_5335(char *param_1,uint param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint _Size;
  void *_Dst;
  int local_c;
  int local_8;
  
                    /* 0xe3176  5335   */
  local_c = 0;
  local_8 = 0;
  iVar3 = FUN_005388b3(1);
  if (iVar3 < 0) {
    return 0x15;
  }
  if (param_1 == (char *)0x0) {
    _Size = 0;
  }
  else {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _Size = (int)pcVar4 - (int)(param_1 + 1);
    if (199 < _Size) {
      iVar3 = 0x57;
      goto LAB_004e3281;
    }
  }
  if (((param_2 == 0) || (1000 < param_2)) || (param_4 == (int *)0x0)) {
    iVar3 = 0x57;
  }
  else {
    iVar3 = FUN_00538917(0xffffffff,0xfc,0x58039,0x5803a,0xd4,param_2,0,&local_8);
    if ((iVar3 == 0) && (iVar3 = FUN_00538e9d(local_8,&local_c), iVar2 = local_c, iVar3 == 0)) {
      if (param_3 != (int *)0x0) {
        *param_3 = param_2 * 0xd0;
      }
      _Dst = (void *)(local_c + 0x18);
      if (_Size != 0) {
        memcpy(_Dst,param_1,_Size);
      }
      *(undefined1 *)(_Size + (int)_Dst) = 0;
      *(undefined4 *)(iVar2 + 0xe0) = 0;
      iVar3 = param_2 * 0xd7 + 8;
      *(int *)(iVar2 + 0xe4) = iVar3;
      iVar3 = FUN_00543057(0x18000000,iVar3,iVar2 + 0xe8);
      if (iVar3 < 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = 0;
        *param_4 = local_8;
        local_8 = 0;
      }
    }
  }
LAB_004e3281:
  if (local_8 != 0) {
    Ordinal_5251(local_8);
  }
  if (local_c != 0) {
    FUN_004fe720(local_c);
  }
  return iVar3;
}

