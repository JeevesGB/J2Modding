// FUN_009341ff at 009341ff

int FUN_009341ff(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  bool bVar2;
  int *_Dst;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  bVar2 = true;
  iVar6 = param_3;
  if (((*(char *)(param_1 + 0x14) != '\0') && (param_5 == 0)) && (0 < *(int *)(param_1 + 4))) {
    iVar4 = *param_2;
    iVar5 = param_2[1];
    if (param_6 != 0) {
      iVar4 = iVar4 << 4;
      iVar5 = iVar5 << 4;
    }
    iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8;
    if ((iVar4 == *(int *)(iVar1 + -8)) && (iVar5 == *(int *)(iVar1 + -4))) {
      param_2 = param_2 + 2;
      bVar2 = false;
      iVar6 = param_3 + -1;
    }
  }
  iVar4 = *(int *)(param_1 + 4) + iVar6;
  if (iVar4 < 0) {
    iVar4 = -8;
  }
  else if ((iVar4 <= *(int *)(param_1 + 8)) || (iVar4 = FUN_009340b9(), -1 < iVar4)) {
    if (param_5 != 0) {
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    if (*(char *)(param_1 + 0x14) == '\0') {
      param_3._0_1_ = 0;
    }
    else if (bVar2) {
      param_3._0_1_ = 1;
    }
    else {
      param_3._0_1_ = (undefined1)param_4;
    }
    _Dst = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
    iVar4 = iVar6;
    if (param_6 == 0) {
      memcpy(_Dst,param_2,iVar6 << 3);
    }
    else {
      while (-1 < iVar4 + -1) {
        *_Dst = *param_2 << 4;
        _Dst[1] = param_2[1] << 4;
        param_2 = param_2 + 2;
        _Dst = _Dst + 2;
        iVar4 = iVar4 + -1;
      }
    }
    puVar3 = (undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
    *puVar3 = (undefined1)param_3;
    if (iVar6 != 0) {
      memset(puVar3 + 1,param_4,iVar6 - 1);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar6;
    *(undefined1 *)(param_1 + 0x14) = 1;
    if (param_5 != 0) {
      FUN_00934094(param_1);
    }
    iVar4 = 0;
  }
  return iVar4;
}

