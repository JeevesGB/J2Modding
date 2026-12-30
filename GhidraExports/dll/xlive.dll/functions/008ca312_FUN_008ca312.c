// FUN_008ca312 at 008ca312

void FUN_008ca312(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 int *param_7,undefined4 *param_8)

{
  size_t _Size;
  void *_Src;
  int iVar1;
  size_t *psVar2;
  void *_Dst;
  undefined1 local_4c0 [400];
  undefined1 local_330 [400];
  undefined1 local_1a0 [400];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = *param_7;
  _Dst = (void *)*param_8;
  local_10 = 10;
  iVar1 = FUN_00560174(param_3,&local_10,local_1a0);
  if (iVar1 < 1) {
    local_10 = 0;
  }
  param_3 = 10;
  iVar1 = FUN_0056000c(param_4,&param_3,local_330);
  if (iVar1 < 1) {
    param_3 = 0;
  }
  local_c = 10;
  iVar1 = FUN_00560174(param_5,&local_c,local_4c0);
  if (iVar1 < 1) {
    local_c = 0;
  }
  if (param_1 != 0) {
    param_5 = param_6 - param_2;
    param_4 = param_1;
    do {
      iVar1 = FUN_0055fb67(param_2,local_10,local_1a0);
      if (((iVar1 == 0) && (iVar1 = FUN_0055fb67(param_2,param_3,local_330), iVar1 == 0)) &&
         (iVar1 = FUN_0055fb67(param_2,local_c,local_4c0), iVar1 == 0)) {
        psVar2 = (size_t *)0x0;
      }
      else {
        psVar2 = (size_t *)(iVar1 + 0x20);
      }
      if ((psVar2 != (size_t *)0x0) && (_Size = *psVar2, _Size != 0)) {
        local_8 = local_8 - _Size;
        _Src = (void *)psVar2[1];
        if (-1 < local_8) {
          ((size_t *)(param_5 + param_2))[1] = (size_t)_Dst;
          *(size_t *)(param_5 + param_2) = _Size;
          memcpy(_Dst,_Src,_Size);
          _Dst = (void *)((int)_Dst + _Size);
        }
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  *param_7 = local_8;
  *param_8 = _Dst;
  return;
}

