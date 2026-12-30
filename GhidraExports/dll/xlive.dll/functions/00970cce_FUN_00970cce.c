// FUN_00970cce at 00970cce

int __thiscall FUN_00970cce(int param_1,int param_2,undefined4 *param_3)

{
  int *_Dst;
  int iVar1;
  int local_c;
  int local_8;
  
  *param_3 = 0;
  local_c = param_1;
  local_8 = param_1;
  _Dst = (int *)FUN_0097033a(0x630);
  if (_Dst == (int *)0x0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
    iVar1 = -0x7feafff8;
    goto LAB_00970dc9;
  }
  memset(_Dst,0,0x630);
  *_Dst = 0;
  if (param_2 == 0) {
LAB_00970d92:
    iVar1 = FUN_0096e92e(0,_Dst + 5);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffdffff | 0x10000;
    _Dst[1] = 6;
    FUN_009708a4(_Dst);
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xff7fffff | 0x400000;
    iVar1 = FUN_0096ee71(*(undefined4 *)(param_1 + 0x81c),0x20,&local_c);
    if ((iVar1 < 0) || (local_c == 0 && local_8 == 0)) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0xc00000;
    }
    else {
      iVar1 = FUN_004f6877(*(undefined4 *)(param_1 + 0x81c),0x1c,&param_2);
      if ((-1 < iVar1) && (param_2 == *(int *)(param_1 + 0x62c))) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffbfffff | 0x800000;
        _Dst[1] = 99;
        *_Dst = 0x1500f0;
      }
    }
    if (*_Dst == 0) goto LAB_00970d92;
  }
  *param_3 = _Dst;
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_00970dc9:
  *param_3 = 0;
  if (_Dst != (int *)0x0) {
    FUN_009b269f(_Dst);
  }
  return iVar1;
}

