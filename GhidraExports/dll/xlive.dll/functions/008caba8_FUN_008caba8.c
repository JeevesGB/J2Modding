// FUN_008caba8 at 008caba8

undefined4
FUN_008caba8(int param_1,uint param_2,size_t *param_3,uint param_4,int param_5,int param_6)

{
  SIZE_T *pSVar1;
  size_t *psVar2;
  uint uVar3;
  SIZE_T *pSVar4;
  SIZE_T *pSVar5;
  SIZE_T uBytes;
  SIZE_T *_Dst;
  
  uBytes = param_2 + 0x14;
  if ((int)param_3 + param_4 == 0) {
    FUN_008caa29(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    pSVar4 = LocalAlloc(0x40,uBytes);
    if (pSVar4 == (SIZE_T *)0x0) {
      return 0xc0000017;
    }
    param_2 = 0;
    *pSVar4 = uBytes;
    pSVar1 = pSVar4 + 5;
    pSVar4[3] = (SIZE_T)pSVar1;
    pSVar4[4] = (SIZE_T)param_3;
    _Dst = pSVar1 + ((int)param_3 + param_4) * 2;
    if (param_3 != (size_t *)0x0) {
      pSVar5 = pSVar4 + 6;
      do {
        psVar2 = (size_t *)(param_5 + param_2 * 8);
        memcpy(_Dst,*(void **)((param_5 - (int)pSVar1) + (int)pSVar5),*psVar2);
        *pSVar5 = (SIZE_T)_Dst;
        pSVar5[-1] = *psVar2;
        _Dst = (SIZE_T *)((int)_Dst + (*psVar2 + 3 & 0xfffffffc));
        param_2 = param_2 + 1;
        pSVar5 = pSVar5 + 2;
      } while (param_2 < param_3);
    }
    uVar3 = param_2;
    param_2 = 0;
    pSVar4[1] = (SIZE_T)(pSVar1 + uVar3 * 2);
    pSVar4[2] = param_4;
    if (param_4 != 0) {
      param_3 = pSVar1 + (int)param_3 * 2;
      do {
        psVar2 = (size_t *)(param_2 * 8 + param_6);
        memcpy(_Dst,*(void **)(param_2 * 8 + 4 + param_6),*psVar2);
        param_3[1] = (size_t)_Dst;
        *param_3 = *psVar2;
        param_3 = param_3 + 2;
        _Dst = (SIZE_T *)((int)_Dst + (*psVar2 + 3 & 0xfffffffc));
        param_2 = param_2 + 1;
      } while (param_2 < param_4);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_008caa29(*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    *(SIZE_T **)(param_1 + 0xc) = pSVar4;
  }
  return 0;
}

