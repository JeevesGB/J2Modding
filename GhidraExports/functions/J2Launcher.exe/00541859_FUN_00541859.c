// FUN_00541859 at 00541859

undefined4 FUN_00541859(int param_1,void *param_2)

{
  char cVar1;
  undefined4 *_Dst;
  void *_Dst_00;
  undefined4 uVar2;
  undefined1 local_40c [1024];
  undefined1 local_c [8];
  
  if (param_1 == 0) {
    return 2;
  }
  FUN_005d8620(local_40c,param_1);
  _Dst = _malloc(0x410);
  if (_Dst == (undefined4 *)0x0) {
    uVar2 = 3;
  }
  else {
    _memset(_Dst,0,0x410);
    _Dst_00 = _malloc(0x98);
    if (_Dst_00 != (void *)0x0) {
      _memset(_Dst_00,0,0x98);
      _memset(_Dst,0,0x410);
      _Dst[2] = 0x400;
      *_Dst = 4;
      _Dst[3] = 8;
      FID_conflict__memcpy(_Dst + 4,local_40c,0x400);
      cVar1 = FUN_005410dd(_Dst,0x410,_Dst_00,0x98);
      if (cVar1 != '\0') {
        uVar2 = *(undefined4 *)((int)_Dst_00 + 4);
        FID_conflict__memcpy(local_c,(void *)((int)_Dst_00 + 0x10),*(size_t *)((int)_Dst_00 + 0xc));
        _free(_Dst);
        _free(_Dst_00);
        goto LAB_0054193c;
      }
      _free(_Dst);
      _free(_Dst_00);
    }
    uVar2 = 3;
  }
LAB_0054193c:
  if (param_2 != (void *)0x0) {
    FID_conflict__memcpy(param_2,local_c,4);
  }
  return uVar2;
}

