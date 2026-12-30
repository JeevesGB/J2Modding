// FUN_004d77a6 at 004d77a6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d77a6(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  float fVar8;
  int local_28 [4];
  int local_18 [5];
  
  if ((*(int *)((int)this + -8) == 0) || (iVar3 = FUN_004d7755(this,param_1), iVar3 != 0xc)) {
    if (*(int *)(*(int *)((int)this + -0x10) + 0x160) != 0) {
      pcVar4 = __strlwr(*(char **)(*(int *)((int)this + -0x10) + 0x4c));
      FUN_0040c570(pcVar4);
      piVar5 = (int *)FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
      iVar3 = *piVar5;
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if ((iVar3 == 1) || (iVar3 == 2)) {
        FUN_004d1876();
        iVar3 = FUN_004d0353();
        if (*(int *)(iVar3 + 0x234) == 0) {
          FUN_0040c570(pcVar4);
          fVar8 = *(float *)(*(int *)((int)this + -0x10) + 0x14c);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
        }
        else {
          FUN_004d1876();
          iVar3 = FUN_004d0353();
          if (*(int *)(iVar3 + 0x234) != 1) goto LAB_004d78ee;
          FUN_0040c570(pcVar4);
          fVar8 = *(float *)(*(int *)((int)this + -0x10) + 0x14c);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
        }
        iVar3 = FUN_004d1876();
        FUN_004d19ce(iVar3,fVar8);
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
      }
    }
LAB_004d78ee:
    if (param_1 == 1) {
      uVar1 = *(uint *)((int)this + -0x14);
      if ((uVar1 != 0) &&
         (uVar1 <= (uint)(*(int *)((int)this + -0x20) - *(int *)((int)this + -0x24) >> 4))) {
        if (uVar1 != *(int *)((int)this + -0x20) - *(int *)((int)this + -0x24) >> 4) {
          FUN_004d1876();
          _DAT_00000048 = 0;
        }
        *(int *)((int)this + -0x14) = *(int *)((int)this + -0x14) + -1;
        FUN_004d762c();
        pcVar4 = __strlwr(*(char **)(*(int *)((int)this + -0x10) + 0x4c));
        FUN_0040c570(pcVar4);
        pcVar6 = FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_18);
        iVar3 = *(int *)(pcVar6 + 0x48);
        iVar2 = *(int *)(pcVar6 + 0x44);
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        if ((iVar3 - iVar2 & 0xfffffff0U) != 0) {
          FUN_0040c570(pcVar4);
          FUN_0040c570(pcVar4);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_18);
          FUN_004d1876();
          FUN_004d0db8();
          iVar3 = local_28[0];
          if (local_18[0] != 0) {
            FUN_0056e3b0(local_18[0]);
            iVar3 = local_28[0];
          }
LAB_004d7b49:
          if (iVar3 != 0) {
            FUN_0056e3b0(iVar3);
          }
        }
      }
    }
    else if (param_1 == 2) {
      uVar1 = *(uint *)((int)this + -0x14);
      if (uVar1 < (*(int *)((int)this + -0x20) - *(int *)((int)this + -0x24) >> 4) - 1U) {
        FUN_004d1876();
        _DAT_00000048 = 0;
        *(int *)((int)this + -0x14) = *(int *)((int)this + -0x14) + 1;
        FUN_004d762c();
        pcVar4 = __strlwr(*(char **)(*(int *)((int)this + -0x10) + 0x4c));
        FUN_0040c570(pcVar4);
        pcVar6 = FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
        iVar3 = *(int *)(pcVar6 + 0x48);
        iVar2 = *(int *)(pcVar6 + 0x44);
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
        if ((iVar3 - iVar2 & 0xfffffff0U) != 0) {
          FUN_0040c570(pcVar4);
          FUN_0040c570(pcVar4);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_18);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
          FUN_004d1876();
          FUN_004d0db8();
          iVar3 = local_18[0];
          if (local_28[0] != 0) {
            FUN_0056e3b0(local_28[0]);
            iVar3 = local_18[0];
          }
          goto LAB_004d7b49;
        }
      }
      else if (uVar1 < (uint)(*(int *)((int)this + -0x20) - *(int *)((int)this + -0x24) >> 4)) {
        *(uint *)((int)this + -0x14) = uVar1 + 1;
        FUN_004d76d7();
      }
    }
    else if (param_1 == 0xc) {
      (**(code **)(*(int *)(*(int *)(*(int *)((int)this + -0x28) + 4) + -0x28 + (int)this) + 8))();
      uVar7 = 4;
      goto LAB_004d77d8;
    }
    uVar7 = 0xb;
  }
  else {
    (**(code **)(*(int *)(*(int *)(*(int *)((int)this + -0x28) + 4) + -0x28 + (int)this) + 8))();
    uVar7 = 0xc;
LAB_004d77d8:
    _DAT_00772c0c = 2;
  }
  return uVar7;
}

