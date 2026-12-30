// FUN_00541741 at 00541741

undefined4 FUN_00541741(int param_1,int param_2,undefined4 param_3,void *param_4)

{
  char cVar1;
  undefined4 *_Dst;
  void *_Dst_00;
  undefined4 uVar2;
  undefined1 local_810 [1024];
  undefined1 local_410 [1024];
  undefined4 local_10;
  undefined1 local_c [8];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 2;
  }
  FUN_005d8620(local_810,param_1);
  FUN_005d8620(local_410,param_2);
  local_10 = param_3;
  _Dst = _malloc(0x814);
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0,0x814);
    _Dst_00 = _malloc(0x98);
    if (_Dst_00 != (void *)0x0) {
      _memset(_Dst_00,0,0x98);
      _memset(_Dst,0,0x814);
      _Dst[2] = 0x804;
      *_Dst = 3;
      _Dst[3] = 8;
      FID_conflict__memcpy(_Dst + 4,local_810,0x804);
      cVar1 = FUN_005410dd(_Dst,0x814,_Dst_00,0x98);
      if (cVar1 != '\0') {
        uVar2 = *(undefined4 *)((int)_Dst_00 + 4);
        FID_conflict__memcpy(local_c,(void *)((int)_Dst_00 + 0x10),*(size_t *)((int)_Dst_00 + 0xc));
        _free(_Dst);
        _free(_Dst_00);
        goto LAB_00541836;
      }
      _free(_Dst);
      _free(_Dst_00);
    }
  }
  uVar2 = 3;
LAB_00541836:
  if (param_4 != (void *)0x0) {
    FID_conflict__memcpy(param_4,local_c,4);
  }
  return uVar2;
}

