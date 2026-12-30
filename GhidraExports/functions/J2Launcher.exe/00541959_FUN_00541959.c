// FUN_00541959 at 00541959

undefined4 FUN_00541959(int param_1,void *param_2)

{
  void *_Memory;
  char cVar1;
  undefined4 *_Dst;
  undefined4 uVar2;
  undefined1 local_408 [1024];
  void *local_8;
  
  if (param_1 == 0) {
    return 2;
  }
  FUN_005d8620(local_408,param_1);
  _memset(&param_1,0,4);
  _Dst = _malloc(0x410);
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0,0x410);
    local_8 = _malloc(0x94);
    if (local_8 != (void *)0x0) {
      _memset(local_8,0,0x94);
      _memset(_Dst,0,0x410);
      _Dst[2] = 0x400;
      *_Dst = 5;
      _Dst[3] = 4;
      FID_conflict__memcpy(_Dst + 4,local_408,0x400);
      _Memory = local_8;
      cVar1 = FUN_005410dd(_Dst,0x410,local_8,0x94);
      if (cVar1 != '\0') {
        uVar2 = *(undefined4 *)((int)_Memory + 4);
        FID_conflict__memcpy(&param_1,(void *)((int)_Memory + 0x10),*(size_t *)((int)_Memory + 0xc))
        ;
        _free(_Dst);
        _free(_Memory);
        goto LAB_00541a40;
      }
      _free(_Dst);
      _free(_Memory);
    }
  }
  uVar2 = 3;
LAB_00541a40:
  if (param_2 != (void *)0x0) {
    FID_conflict__memcpy(param_2,&param_1,4);
  }
  return uVar2;
}

