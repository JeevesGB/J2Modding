// FUN_008e9542 at 008e9542

int FUN_008e9542(int param_1,int param_2,undefined4 param_3,int param_4)

{
  size_t _Size;
  int iVar1;
  void *_Dst;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (((param_2 == 0) || (param_4 == 0)) || (param_1 == 0)) {
    iVar3 = -0x7ff8ffa9;
  }
  iVar1 = (**(code **)(*DAT_00ab5508 + 0x2c))(0x3eb,0);
  if (iVar1 != 0) {
    iVar3 = -0x7fea7dfb;
  }
  if (-1 < iVar3) {
    _Size = param_1 * 4 + 0xec;
    _Dst = (void *)FUN_00543191(_Size);
    uVar2 = 0;
    memset(_Dst,0,_Size);
    if (_Dst != (void *)0x0) {
      uVar2 = FUN_008e9146();
    }
    FUN_008e8cd0(0x3eb,0,(int)_Dst + 0xec,param_2,param_1,param_3,FUN_008e8522,param_4);
    iVar3 = (**(code **)(*DAT_00ab5508 + 0x24))(uVar2);
    if (iVar3 < 0) {
      FUN_005431b5(uVar2);
    }
    else {
      *(undefined4 *)(param_4 + 8) = uVar2;
    }
  }
  return iVar3;
}

