// FUN_00971722 at 00971722

undefined4 __thiscall FUN_00971722(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_3 = 0;
  _Dst = (undefined4 *)FUN_0097033a(0x7c);
  if (_Dst == (undefined4 *)0x0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
    *param_3 = 0;
    uVar1 = 0x80150008;
  }
  else {
    memset(_Dst,0,0x7c);
    *_Dst = 0;
    _Dst[2] = *(undefined4 *)(param_2 + 0x20);
    _Dst[3] = *(undefined4 *)(param_2 + 0x24);
    _Dst[5] = *(undefined4 *)(param_2 + 0x1c);
    _Dst[6] = *(undefined4 *)(param_2 + 0x28);
    _Dst[7] = *(undefined4 *)(param_2 + 0x2c);
    _Dst[8] = *(undefined4 *)(param_2 + 0x30);
    _Dst[9] = *(undefined4 *)(param_2 + 0x34);
    puVar3 = (undefined4 *)(param_2 + 0x38);
    puVar4 = _Dst + 0xc;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(param_2 + 0x4c);
    puVar4 = _Dst + 0x11;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    _Dst[0x17] = *(undefined4 *)(param_2 + 100);
    _Dst[0x18] = *(undefined4 *)(param_2 + 0x68);
    _Dst[0x19] = *(undefined4 *)(param_2 + 0x6c);
    _Dst[0x1a] = *(undefined4 *)(param_2 + 0x70);
    _Dst[1] = 5;
    FUN_00971495(_Dst);
    *param_3 = _Dst;
    uVar1 = 0;
  }
  return uVar1;
}

