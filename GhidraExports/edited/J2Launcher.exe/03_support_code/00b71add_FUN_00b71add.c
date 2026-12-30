// FUN_00b71add at 00b71add

undefined4 * __thiscall FUN_00b71add(int param_1,void *param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  void *_Buf1;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = (uint)param_3;
  if ((param_4 != 0) || (*(uint *)(param_1 + 0x14) < param_3)) {
    if ((param_3 < *(uint *)(param_1 + 0x14)) &&
       (uVar4 = *(uint *)(param_1 + 0x14) - (int)param_3, param_4 <= uVar4)) {
      iVar5 = uVar4 + (1 - param_4);
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 4);
      }
      param_3 = (undefined4 *)(param_1 + 4);
      iVar3 = iVar3 + uVar1;
      while (_Buf1 = (void *)FUN_00b71724(iVar3,iVar5,param_2), _Buf1 != (void *)0x0) {
        iVar2 = _memcmp(_Buf1,param_2,param_4);
        if (iVar2 == 0) {
          if (0xf < *(uint *)(param_1 + 0x18)) {
            param_3 = (undefined4 *)*param_3;
          }
          return (undefined4 *)((int)_Buf1 - (int)param_3);
        }
        iVar5 = iVar5 + -1 + (iVar3 - (int)_Buf1);
        iVar3 = (int)_Buf1 + 1;
      }
    }
    param_3 = (undefined4 *)0xffffffff;
  }
  return param_3;
}

