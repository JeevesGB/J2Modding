// FUN_00602680 at 00602680

void FUN_00602680(int *param_1,undefined4 *param_2)

{
  void *_Dst;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  void *_Dst_00;
  
  if ((param_1[0xe] == 0) && (uVar2 = (**(code **)(*param_1 + 0x68))(), uVar2 != 0)) {
    piVar3 = FUN_00571db0();
    _Dst_00 = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar2 * 0x84 >> 0x20) != 0) |
                                   (uint)((ulonglong)uVar2 * 0x84),0x10,0,0,piVar3);
    _Dst = _Dst_00;
    uVar1 = uVar2;
    if (_Dst_00 == (void *)0x0) {
      _Dst_00 = (void *)0x0;
    }
    else {
      while (-1 < (int)(uVar1 - 1)) {
        _memset(_Dst,0,0x80);
        *(undefined4 *)((int)_Dst + 0x80) = 0;
        _Dst = (void *)((int)_Dst + 0x84);
        uVar1 = uVar1 - 1;
      }
    }
    param_1[0xe] = (int)_Dst_00;
    _memcpy(_Dst_00,(void *)*param_2,uVar2 * 0x84);
  }
  return;
}

