// FUN_009ac241 at 009ac241

int __thiscall FUN_009ac241(int param_1,char *param_2,undefined4 param_3)

{
  uint *puVar1;
  char cVar2;
  undefined2 *puVar3;
  void *_Src;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  size_t _Size;
  undefined1 *_Dst;
  undefined4 local_10;
  uint local_c;
  char *local_8;
  
  if (3 < *(int *)(param_1 + 8)) {
    return 0x4c7;
  }
  iVar5 = *(int *)(param_1 + 0x18);
  iVar4 = _strnicmp(param_2,"http://",7);
  if (iVar4 == 0) {
    local_c = (uint)CONCAT11((char)*(undefined2 *)(iVar5 + 0x22),
                             (char)((ushort)*(undefined2 *)(iVar5 + 0x22) >> 8));
    iVar4 = FUN_009adcbe(param_2 + 7,&local_10,&local_c,&local_8);
    if (iVar4 == 0) {
      return 0x1f;
    }
    iVar4 = FUN_009ad694(param_2 + 7,local_10);
    if (iVar4 == 0) {
      return 0x1f;
    }
  }
  else {
    iVar4 = _strnicmp(param_2,"https://",8);
    if (iVar4 == 0) {
      return 0x1f;
    }
    local_10 = 0;
    local_8 = param_2;
    local_c = (uint)CONCAT11((char)*(undefined2 *)(iVar5 + 0x22),
                             (char)((ushort)*(undefined2 *)(iVar5 + 0x22) >> 8));
    *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x34) | 2;
  }
  if (((*(byte *)(iVar5 + 0x34) & 1) == 0) || (iVar5 = FUN_009ad3c6(local_c), iVar5 != 0)) {
    pcVar7 = local_8;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    _Size = (int)pcVar7 - (int)(local_8 + 1);
    if (*local_8 != '/') {
      _Size = _Size + 1;
    }
    if ((((*(int *)(param_1 + 0x5b4) - (int)*(char **)(param_1 + 0x5b0) == 5) &&
         (iVar5 = _strnicmp(*(char **)(param_1 + 0x5b0),"POST",4), iVar5 == 0)) &&
        (uVar6 = *(uint *)(param_1 + 0x5d8), 299 < uVar6)) && ((uVar6 < 0x130 || (uVar6 == 0x131))))
    {
      puVar3 = *(undefined2 **)(param_1 + 0x5b0);
      *puVar3 = 0x4547;
      *(undefined1 *)(puVar3 + 1) = 0x54;
      *(undefined1 *)(*(int *)(param_1 + 0x5b0) + 3) = 0x20;
      _Src = *(void **)(param_1 + 0x5b4);
      *(void **)(param_1 + 0x5b4) = (void *)((int)_Src + -1);
      memmove((void *)((int)_Src + -1),_Src,*(int *)(param_1 + 0x5c4) - (int)_Src);
    }
    _Dst = *(undefined1 **)(param_1 + 0x5b4);
    iVar5 = *(int *)(param_1 + 0x5c4) - *(uint *)(param_1 + 0x5b8);
    uVar6 = iVar5 + _Size;
    if ((_Size <= *(uint *)(param_1 + 0x5b8)) ||
       ((uVar6 < param_1 + 0x5a8U && (*(uint *)(param_1 + 0x5c4) < uVar6)))) {
      *(uint *)(param_1 + 0x5c4) = uVar6;
      memmove(_Dst + _Size,_Dst + *(int *)(param_1 + 0x5b8),iVar5 - (int)_Dst);
      if (*local_8 != '/') {
        *_Dst = 0x2f;
        _Dst = _Dst + 1;
        _Size = _Size - 1;
      }
      memcpy(_Dst,local_8,_Size);
      *(size_t *)(param_1 + 0x5b8) = _Size;
      FUN_009aba78(*(undefined4 *)(param_1 + 0x5c8),0x4000,param_2,param_3);
      *(undefined4 *)(param_1 + 0x5a8) = *(undefined4 *)(param_1 + 0x5c4);
      *(undefined4 *)(param_1 + 0x5ac) = *(undefined4 *)(param_1 + 0x5c0);
      puVar1 = (uint *)(param_1 + 0x5d4);
      *puVar1 = *puVar1 & 0xfffff37d | 0x200;
      FUN_009add87();
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x90c) = 0;
      *puVar1 = *puVar1 & 0xfffffeff;
      iVar5 = FUN_009ad923(local_c);
      if (iVar5 == 0) {
        FUN_009af109(0xffffffff,1);
        return 0;
      }
      return iVar5;
    }
  }
  return 0x1f;
}

