// FUN_009c4c0e at 009c4c0e

undefined4 __thiscall
FUN_009c4c0e(int param_1,undefined4 param_2,void *param_3,int param_4,short *param_5)

{
  uint uVar1;
  short sVar2;
  longlong lVar3;
  void *_Dst;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 0x34) = param_4;
  if (param_4 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x30));
  }
  lVar3 = (ulonglong)*(uint *)(param_1 + 0x34) * 8;
  _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
  *(void **)(param_1 + 0x30) = _Dst;
  if (_Dst == (void *)0x0) {
LAB_009c4c58:
    uVar4 = 0x8007000e;
  }
  else {
    memcpy_s(_Dst,param_4 << 3,param_3,param_4 << 3);
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (param_5 != (short *)0x0) {
      psVar5 = param_5;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      iVar6 = (int)psVar5 - (int)(param_5 + 1) >> 1;
      if (iVar6 != 0) {
        uVar1 = iVar6 + 1;
        lVar3 = (ulonglong)uVar1 * 2;
        iVar6 = FUN_00543191(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
        *(int *)(param_1 + 0x38) = iVar6;
        if (iVar6 == 0) goto LAB_009c4c58;
        FID_conflict__StringCchCopyW_12(iVar6,uVar1,param_5);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

