// FUN_008c9a95 at 008c9a95

undefined4 FUN_008c9a95(undefined4 param_1,int param_2,int param_3,size_t *param_4,int *param_5)

{
  size_t _Size;
  void *_Src;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  size_t *psVar5;
  undefined1 local_1a0 [400];
  undefined4 local_10;
  size_t *local_c;
  int local_8;
  
  psVar5 = param_4;
  if (param_4 == (size_t *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_5;
  }
  iVar3 = iVar4 + param_2 * -8;
  local_8 = iVar3;
  if (iVar3 < 0) {
    local_c = (size_t *)0x0;
  }
  else {
    memset(param_4,0,param_2 * 8);
    local_c = param_4 + param_2 * 2;
  }
  local_10 = 10;
  iVar1 = FUN_00560174(param_1,&local_10,local_1a0);
  if (iVar1 < 1) {
    local_10 = 0;
  }
  if (param_2 != 0) {
    param_3 = param_3 - (int)param_4;
    param_4 = (size_t *)param_2;
    do {
      iVar1 = FUN_0055fb67(param_3 + (int)psVar5,local_10,local_1a0);
      if (iVar1 != 0) {
        _Size = *(size_t *)(iVar1 + 0x20);
        _Src = *(void **)(iVar1 + 0x24);
        iVar3 = local_8;
        if ((_Size != 0) && (local_8 = local_8 - _Size, iVar3 = local_8, -1 < local_8)) {
          psVar5[1] = (size_t)local_c;
          *psVar5 = _Size;
          memcpy(local_c,_Src,_Size);
          local_c = (size_t *)((int)local_c + _Size);
          iVar3 = local_8;
        }
      }
      psVar5 = psVar5 + 2;
      param_4 = (size_t *)((int)param_4 + -1);
    } while (param_4 != (size_t *)0x0);
  }
  *param_5 = iVar4 - iVar3;
  if (iVar3 < 0) {
    uVar2 = 0x7a;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

