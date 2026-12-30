// FUN_004fae82 at 004fae82

void FUN_004fae82(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uVar8;
  int local_18 [5];
  
  FUN_00417f4e();
  iVar2 = DAT_007a08e8;
  iVar7 = DAT_007992a8;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 0xb) {
    return;
  }
  iVar3 = *(int *)(DAT_007992a8 + 0x18);
  if (iVar3 < 0xb) {
    if (iVar3 == 10) goto LAB_004fb1bd;
    if (iVar3 != 1) {
      if (iVar3 < 3) {
LAB_004fb01f:
        if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
          fVar1 = *(float *)(param_1 + 0xc);
          if (((fVar1 == 0.0) && (*(char *)(DAT_007992a8 + 0x20) < '\x02')) &&
             (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
            FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTVRaceWinner_Fade");
            iVar7 = (int)*(float *)(param_1 + 8);
            goto LAB_004faf69;
          }
          if (fVar1 == 1.0) {
            iVar7 = (int)*(float *)(param_1 + 8);
          }
          else if (fVar1 == 2.0) {
            iVar7 = (int)*(float *)(param_1 + 8);
          }
          else {
            if ((float)*(int *)(DAT_007992a4 + 4) != fVar1 + 1.0) goto LAB_004fb1bd;
            iVar7 = (int)*(float *)(param_1 + 8);
          }
          FUN_0040c113(iVar7);
          goto LAB_004fb1bd;
        }
        iVar3 = FUN_004f7790(DAT_007992b4);
        if (*(char *)(DAT_007992b4 + 0x18) == iVar3) {
          FUN_004f8b21(*(void **)(iVar2 + 0x3a0),(int *)"JTVRaceOver_Fade");
          iVar7 = DAT_007992a8;
        }
        if ((*(float *)(param_1 + 0xc) == 0.0) && (*(char *)(iVar7 + 0x20) < '\x02')) {
          FUN_0040c436(local_18);
          uVar8 = 0;
          iVar7 = 1;
          uVar6 = FUN_006bc496();
          pvVar4 = (void *)FUN_00409944((int)uVar6);
          FUN_0044ec58(pvVar4,iVar7,uVar8);
          FUN_0040c113((int)*(float *)(param_1 + 8));
          goto LAB_004fafe5;
        }
        FUN_0040c436(local_18);
        uVar8 = 0;
        iVar7 = 1;
        uVar6 = FUN_006bc496();
        pvVar4 = (void *)FUN_00409944((int)uVar6);
LAB_004fafdb:
        FUN_0044ec58(pvVar4,iVar7,uVar8);
LAB_004fafe5:
        if (local_18[0] == 0) {
          return;
        }
        FUN_0056e3b0(local_18[0]);
        return;
      }
      if (iVar3 < 6) {
LAB_004faef4:
        iVar7 = *(int *)(DAT_007992b4 + 0x1c);
        if ((iVar7 != 0) && ((iVar7 < 2 || (6 < iVar7)))) {
          pvVar4 = *(void **)(DAT_007a08e8 + 0x3a0);
          goto LAB_004faf42;
        }
        pvVar4 = *(void **)(DAT_007a08e8 + 0x3a0);
LAB_004faf52:
        FUN_004f8b21(pvVar4,(int *)"JTVEliminated_Fade");
      }
      else {
        if (iVar3 != 8) {
          if (iVar3 != 9) goto LAB_004fb01f;
          goto LAB_004faef4;
        }
        iVar7 = *(int *)(*(int *)(DAT_007992a4 + 0x34) + 0x278);
        uVar6 = FUN_006bc496();
        pvVar4 = *(void **)(iVar2 + 0x3a0);
        if (*(uint *)(iVar7 + 0x7c) < (uint)uVar6) goto LAB_004faf52;
LAB_004faf42:
        FUN_004f8b21(pvVar4,(int *)"JTVRaceOver_Fade");
      }
      iVar7 = -1;
LAB_004faf69:
      FUN_0040c113(iVar7);
      return;
    }
    if (*(int *)(DAT_007992b4 + 0x1c) == 6) {
      if (*(int *)(DAT_007a08e8 + 0x428) != 0) goto LAB_004fafc1;
      pcVar5 = "JTVEliminated_Fade";
    }
    else {
      if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
LAB_004fafc1:
        FUN_0040c436(local_18);
        uVar8 = 0;
        iVar7 = 1;
        uVar6 = FUN_006bc496();
        pvVar4 = (void *)FUN_00409944((int)uVar6);
        goto LAB_004fafdb;
      }
      pcVar5 = "JTVRaceWinner_Fade";
    }
  }
  else {
    if ((iVar3 != 0xc) && (iVar3 != 0xf)) {
      if (iVar3 == 0x10) {
        pvVar4 = *(void **)(DAT_007a08e8 + 0x3a0);
        if (*(int *)(DAT_007992b4 + 0x1c) == 1) {
          pcVar5 = "JTVRaceWinner_Fade";
        }
        else if (*(int *)(DAT_007992b4 + 0x1c) == 6) {
          pcVar5 = "JTVEliminated_Fade";
        }
        else {
          pcVar5 = "JTVRaceOver_Fade";
        }
        goto LAB_004fb1cd;
      }
      goto LAB_004fb01f;
    }
LAB_004fb1bd:
    pcVar5 = "JTVRaceOver_Fade";
  }
  pvVar4 = *(void **)(DAT_007a08e8 + 0x3a0);
LAB_004fb1cd:
  FUN_004f8b21(pvVar4,(int *)pcVar5);
  return;
}

