// FUN_009c1047 at 009c1047

int __thiscall
FUN_009c1047(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,void *param_7)

{
  void *_Dst;
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  *(undefined4 *)(param_1 + 0x20) = param_6;
  *(undefined4 *)(param_1 + 0x10) = 1;
  if (param_7 != (void *)0x0) {
    _Dst = (void *)FUN_00543191(0x10);
    *(void **)(param_1 + 0x28) = _Dst;
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy_s(_Dst,0x10,param_7,0x10);
  }
  iVar1 = FUN_00543191(8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009c2cee();
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}

