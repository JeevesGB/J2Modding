// FUN_005414e0 at 005414e0

undefined4 FUN_005414e0(undefined4 param_1,void *param_2,size_t param_3,void *param_4,int *param_5)

{
  char cVar1;
  undefined4 *_Dst;
  void *_Dst_00;
  int iVar2;
  size_t _Size;
  undefined4 uVar3;
  size_t _Size_00;
  
  iVar2 = 0;
  if ((param_2 != (void *)0x0) || (param_3 == 0)) {
    if (param_4 == (void *)0x0) {
      if (param_5 == (int *)0x0) goto LAB_005414fb;
    }
    else if (param_5 != (int *)0x0) {
LAB_005414fb:
      _Size_00 = param_3 + 0x10;
      _Dst = _malloc(_Size_00);
      if (_Dst != (undefined4 *)0x0) {
        _memset(_Dst,0,_Size_00);
        if (param_5 != (int *)0x0) {
          iVar2 = *param_5;
        }
        _Size = iVar2 + 0x90;
        _Dst_00 = _malloc(_Size);
        if (_Dst_00 != (void *)0x0) {
          _memset(_Dst_00,0,_Size);
          _memset(_Dst,0,_Size_00);
          *_Dst = param_1;
          _Dst[2] = param_3;
          if (param_5 == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *param_5;
          }
          _Dst[3] = iVar2;
          FID_conflict__memcpy(_Dst + 4,param_2,param_3);
          cVar1 = FUN_005410dd(_Dst,_Size_00,_Dst_00,_Size);
          if (cVar1 == '\0') {
            uVar3 = 3;
          }
          else {
            uVar3 = *(undefined4 *)((int)_Dst_00 + 4);
            if (param_5 != (int *)0x0) {
              *param_5 = *(int *)((int)_Dst_00 + 0xc);
            }
            FID_conflict__memcpy
                      (param_4,(void *)((int)_Dst_00 + 0x10),*(size_t *)((int)_Dst_00 + 0xc));
          }
          _free(_Dst);
          _free(_Dst_00);
          return uVar3;
        }
      }
      return 3;
    }
  }
  return 2;
}

