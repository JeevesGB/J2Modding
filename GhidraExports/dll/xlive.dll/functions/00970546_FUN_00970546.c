// FUN_00970546 at 00970546

int __thiscall
FUN_00970546(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 *_Dst;
  void *_Dst_00;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  _Dst = (undefined4 *)FUN_0097033a(0x638);
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x638);
    *_Dst = 0;
    _Dst[6] = param_4;
    _Dst[5] = param_2;
    _Dst_00 = (void *)FUN_0097033a(0x56c);
    _Dst[0x18d] = _Dst_00;
    if (_Dst_00 != (void *)0x0) {
      memset(_Dst_00,0,0x56c);
      iVar2 = FUN_0096ee71(*(undefined4 *)(param_1 + 0x81c),0x20,&local_c);
      if (-1 < iVar2) {
        piVar1 = (int *)_Dst[0x18d];
        *piVar1 = local_c;
        piVar1[1] = local_8;
        *(undefined4 *)(_Dst[0x18d] + 0x52c) = param_3;
        iVar2 = FUN_0096e92e(1,_Dst + 7);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfff7ffff | 0x40000;
        _Dst[1] = 6;
        FUN_0096eb48(_Dst);
        *param_5 = _Dst;
        if (-1 < iVar2) {
          return iVar2;
        }
      }
      goto LAB_0097061a;
    }
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
  iVar2 = -0x7feafff8;
LAB_0097061a:
  *param_5 = 0;
  if (_Dst != (undefined4 *)0x0) {
    if (_Dst[8] != 0) {
      FUN_0096e8f7(_Dst + 7);
    }
    if (_Dst[0x18d] != 0) {
      FUN_009b269f(_Dst[0x18d]);
    }
    FUN_009b269f(_Dst);
  }
  return iVar2;
}

