// FUN_0099d171 at 0099d171

uint __thiscall FUN_0099d171(int param_1,uint param_2,void *param_3,size_t param_4,size_t *param_5)

{
  bool bVar1;
  void *_Dst;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (param_2 < uVar2) {
    bVar1 = param_2 + param_4 <= uVar2;
    if (bVar1) {
      *param_5 = param_4;
    }
    else {
      *param_5 = uVar2 - param_2;
    }
    uVar2 = (uint)!bVar1;
  }
  else {
    *param_5 = 0;
    uVar2 = 0x80070057;
  }
  _Dst = (void *)(*(int *)(param_1 + 0xc) + param_2);
  if (_Dst != param_3) {
    memcpy(_Dst,param_3,*param_5);
  }
  return uVar2;
}

