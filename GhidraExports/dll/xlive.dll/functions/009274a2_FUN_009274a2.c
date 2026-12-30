// FUN_009274a2 at 009274a2

int FUN_009274a2(int param_1,undefined4 param_2,float param_3,byte param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  undefined4 *_Dst;
  byte bVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    iVar1 = -0x7fff0001;
  }
  else {
    _Dst = (undefined4 *)FUN_00936e15(0x34);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      memset(_Dst,0,0x34);
    }
    if (_Dst == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      bVar2 = (param_4 & 2) != 0;
      if ((param_4 & 4) != 0) {
        bVar2 = bVar2 | 2;
      }
      iVar1 = FUN_0092703f(param_2,(*(float *)(param_1 + 8) * param_3) / 72.0,bVar2);
      if (-1 < iVar1) {
        *_Dst = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 **)(param_1 + 0x1c) = _Dst;
        iVar1 = FUN_00926fdb();
        if (-1 < iVar1) {
          *param_6 = _Dst;
          return 0;
        }
        *(undefined4 *)(param_1 + 0x1c) = **(undefined4 **)(param_1 + 0x1c);
        FUN_00926a11();
      }
      FUN_00936e40(_Dst);
    }
  }
  return iVar1;
}

