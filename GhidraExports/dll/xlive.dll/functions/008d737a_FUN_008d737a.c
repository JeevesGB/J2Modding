// FUN_008d737a at 008d737a

undefined4 __thiscall FUN_008d737a(int param_1,int param_2)

{
  void *_Dst;
  undefined4 uVar1;
  
  _Dst = *(void **)(param_2 + 0x2c);
  if (*(int *)(param_1 + 0x2c) == 0 && *(int *)(param_1 + 0x30) == 0) {
    uVar1 = 0x80151802;
  }
  else {
    memset(_Dst,0,0x50);
    uVar1 = FUN_00973cfe(1);
    *(undefined4 *)((int)_Dst + 8) = uVar1;
    FUN_004d3bb7((int)_Dst + 0x14);
    *(undefined4 *)((int)_Dst + 0x38) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((int)_Dst + 0x3c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)((int)_Dst + 0x40) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)_Dst + 0x44) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)((int)_Dst + 0x48) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)((int)_Dst + 0x4c) = *(undefined4 *)(param_1 + 0x40);
    uVar1 = 0;
  }
  return uVar1;
}

