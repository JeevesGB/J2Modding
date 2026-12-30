// FUN_005415f9 at 005415f9

undefined4 __thiscall FUN_005415f9(uint3 param_1,void *param_2,int *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *_Dst;
  void *_Dst_00;
  int iVar3;
  size_t _Size;
  undefined4 uStack_8;
  
  iVar3 = 0;
  uStack_8 = (uint)param_1;
  if (param_2 == (void *)0x0) {
    if (param_3 != (int *)0x0) {
      return 2;
    }
  }
  else if (param_3 == (int *)0x0) {
    return 2;
  }
  _Dst = _malloc(0x11);
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0,0x11);
    if (param_3 != (int *)0x0) {
      iVar3 = *param_3;
    }
    _Size = iVar3 + 0x90;
    _Dst_00 = _malloc(_Size);
    if (_Dst_00 != (void *)0x0) {
      _memset(_Dst_00,0,_Size);
      _memset(_Dst,0,0x11);
      *_Dst = 1;
      _Dst[2] = 1;
      if (param_3 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *param_3;
      }
      _Dst[3] = iVar3;
      FID_conflict__memcpy(_Dst + 4,(void *)((int)&uStack_8 + 3),1);
      cVar2 = FUN_005410dd(_Dst,0x11,_Dst_00,_Size);
      if (cVar2 != '\0') {
        uVar1 = *(undefined4 *)((int)_Dst_00 + 4);
        if (param_3 != (int *)0x0) {
          *param_3 = *(int *)((int)_Dst_00 + 0xc);
        }
        FID_conflict__memcpy(param_2,(void *)((int)_Dst_00 + 0x10),*(size_t *)((int)_Dst_00 + 0xc));
        _free(_Dst);
        _free(_Dst_00);
        return uVar1;
      }
      _free(_Dst);
      _free(_Dst_00);
    }
  }
  return 3;
}

