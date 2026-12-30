// FUN_0099d0fc at 0099d0fc

undefined4 __thiscall
FUN_0099d0fc(int param_1,uint param_2,void *param_3,size_t param_4,size_t *param_5)

{
  uint uVar1;
  void *_Src;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = 0;
  if (param_2 < uVar1) {
    if (uVar1 < param_2 + param_4) {
      *param_5 = uVar1 - param_2;
    }
    else {
      *param_5 = param_4;
    }
  }
  else {
    *param_5 = 0;
    uVar2 = 0x80070057;
  }
  _Src = (void *)(*(int *)(param_1 + 0xc) + param_2);
  if (_Src != param_3) {
    memcpy(param_3,_Src,*param_5);
  }
  return uVar2;
}

