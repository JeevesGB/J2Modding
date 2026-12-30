// FUN_00855461 at 00855461

void __thiscall
FUN_00855461(int param_1,undefined4 param_2,void *param_3,uint param_4,ushort *param_5)

{
  rsize_t rVar1;
  int iVar2;
  uint uVar3;
  void *_Dst;
  void *_Dst_00;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  param_5 = (ushort *)(uint)*param_5;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) - iVar5 >> 1;
  }
  uVar7 = CONCAT44(iVar5,iVar2);
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar5 >> 1;
    }
    if (0x7fffffffU - iVar5 < param_4) {
      uVar7 = FUN_0085491f();
    }
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    uVar3 = (uint)uVar7;
    if (iVar5 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar5 >> 1;
    }
    if (uVar3 < iVar2 + param_4) {
      if (0x7fffffff - (uVar3 >> 1) < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 + (uVar3 >> 1);
      }
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar5 >> 1;
      }
      if (uVar3 < iVar2 + param_4) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 1;
        }
        uVar3 = iVar5 + param_4;
      }
      _Dst = (void *)FUN_00862cee(uVar3 * 2);
      iVar5 = (int)param_3 - (int)*(void **)(param_1 + 4) >> 1;
      rVar1 = iVar5 * 2;
      if (iVar5 != 0) {
        memmove_s(_Dst,rVar1,*(void **)(param_1 + 4),rVar1);
      }
      _Dst_00 = (void *)FUN_00854151((void *)(rVar1 + (int)_Dst),param_4,&param_5);
      iVar5 = *(int *)(param_1 + 8) - (int)param_3 >> 1;
      if (iVar5 != 0) {
        rVar1 = iVar5 * 2;
        memmove_s(_Dst_00,rVar1,param_3,rVar1);
      }
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar5 >> 1;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00862d11(iVar5);
      }
      *(void **)(param_1 + 4) = _Dst;
      *(void **)(param_1 + 0xc) = (void *)(uVar3 * 2 + (int)_Dst);
      *(void **)(param_1 + 8) = (void *)((int)_Dst + (param_4 + iVar2) * 2);
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    iVar2 = param_4 * 2;
    if ((uint)(iVar5 - (int)param_3 >> 1) < param_4) {
      FUN_008539c6(param_3,iVar5,(void *)(iVar2 + (int)param_3));
      FUN_00854151(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - (int)param_3 >> 1),
                   &param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar2;
      FUN_00852a0c(param_3,*(int *)(param_1 + 8) + param_4 * -2,&param_5);
      return;
    }
    iVar6 = iVar5 + param_4 * -2;
    uVar4 = FUN_008539c6(iVar6,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_00852a2c(param_3,iVar6,iVar5);
    FUN_00852a0c(param_3,(void *)(iVar2 + (int)param_3),&param_5);
  }
  return;
}

