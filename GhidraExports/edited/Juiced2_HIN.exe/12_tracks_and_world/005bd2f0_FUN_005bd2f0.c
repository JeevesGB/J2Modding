// FUN_005bd2f0 at 005bd2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bd2f0(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  byte *pbVar8;
  char *_Str1;
  byte *_Str1_00;
  int iVar9;
  undefined4 *unaff_ESI;
  float fVar10;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 local_30;
  int local_2c [11];
  
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  *unaff_ESI = jet::internal::SceneCommand::Command::vftable;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = param_4;
  unaff_ESI[3] = 1;
  unaff_ESI[4] = param_1;
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_1 != 0) {
    FUN_0056f130();
  }
  *unaff_ESI = jet::internal::SceneCommand::AnimRotate::vftable;
  unaff_ESI[0x16] = 0x3f800000;
  unaff_ESI[0x11] = 0x3f800000;
  unaff_ESI[0xc] = 0x3f800000;
  unaff_ESI[6] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0xf] = 0;
  iVar1 = *(int *)(unaff_ESI[4] + 0x1c);
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  FUN_0056f130();
  iVar1 = unaff_ESI[1];
  _Str1 = (char *)(iVar1 + 8);
  iVar3 = _strncmp(_Str1,"arg",3);
  if (iVar3 == 0) {
    iVar3 = FID_conflict__sscanf(_Str1,"arg%d",&param_4);
    if (iVar3 == 1) {
      if ((param_4 < param_3[1] - *param_3 >> 2) &&
         (pcVar2 = *(char **)(*param_3 + param_4 * 4), pcVar2 != (char *)0x0)) {
        _Str1 = pcVar2;
      }
    }
  }
  iVar3 = *(int *)(unaff_ESI[4] + 0x1c);
  if (iVar3 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3),0x4000);
  }
  piVar4 = FUN_005c0a30(iVar3,_Str1);
  iVar9 = 0;
  if (iVar3 != 0) {
    FUN_0056f130();
  }
  iVar3 = *piVar4;
  if (((piVar4[1] - iVar3 & 0xfffffff8U) != 0) &&
     (iVar7 = *(int *)(iVar3 + 4), iVar7 != unaff_ESI[6])) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
    iVar7 = unaff_ESI[6];
    unaff_ESI[6] = *(undefined4 *)(iVar3 + 4);
    if (iVar7 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (unaff_ESI[6] == 0) {
    iVar3 = 1;
    local_30 = 1;
    local_2c[0] = 2;
    local_2c[1] = 3;
    local_2c[2] = 4;
    local_2c[3] = 5;
    local_2c[4] = 6;
    local_2c[5] = 7;
    local_2c[6] = 8;
    local_2c[7] = 0;
    local_2c[8] = 9;
    local_2c[9] = 0xb;
    do {
      _Str1_00 = (byte *)(iVar1 + 8);
      iVar6 = _strncmp((char *)_Str1_00,"arg",3);
      iVar7 = extraout_ECX;
      if (iVar6 == 0) {
        iVar6 = FID_conflict__sscanf((char *)_Str1_00,"arg%d",&param_4);
        iVar7 = extraout_ECX_00;
        if (iVar6 != 1) goto LAB_005bd57c;
        iVar7 = param_4;
        if ((param_3[1] - *param_3 >> 2 <= param_4) ||
           (pbVar8 = *(byte **)(*param_3 + param_4 * 4), pbVar8 == (byte *)0x0)) goto LAB_005bd57c;
      }
      else {
LAB_005bd57c:
        pbVar8 = _Str1_00;
      }
      iVar7 = FUN_005c6020(iVar7,pbVar8,(int)auStack_38,iVar3);
      iVar3 = *(int *)(iVar7 + 4);
      if (iVar3 != unaff_ESI[6]) {
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
        }
        iVar3 = unaff_ESI[6];
        unaff_ESI[6] = *(undefined4 *)(iVar7 + 4);
        if (iVar3 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar5 = InterlockedDecrement(piVar4 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (iStack_34 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iStack_34 + 4) + 4) + 4 + iStack_34);
        uVar5 = InterlockedDecrement(piVar4 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        iStack_34 = 0;
      }
      if (unaff_ESI[6] != 0) break;
      iVar3 = local_2c[iVar9];
      iVar9 = iVar9 + 1;
    } while (iVar3 != 0xb);
  }
  iVar3 = unaff_ESI[6];
  if (iVar3 == 0) {
    unaff_ESI[0xc] = 0x3f800000;
    unaff_ESI[0xd] = 0;
    unaff_ESI[0xe] = 0;
    unaff_ESI[0x10] = 0;
    unaff_ESI[0x11] = 0x3f800000;
    unaff_ESI[0x12] = 0;
    unaff_ESI[0x14] = 0;
    unaff_ESI[0x15] = 0;
    unaff_ESI[0x16] = 0x3f800000;
  }
  else {
    *(undefined8 *)(unaff_ESI + 0xc) = *(undefined8 *)(iVar3 + 0x2c);
    *(undefined8 *)(unaff_ESI + 0xe) = *(undefined8 *)(iVar3 + 0x34);
    *(undefined8 *)(unaff_ESI + 0x10) = *(undefined8 *)(iVar3 + 0x3c);
    *(undefined8 *)(unaff_ESI + 0x12) = *(undefined8 *)(iVar3 + 0x44);
    *(undefined8 *)(unaff_ESI + 0x14) = *(undefined8 *)(iVar3 + 0x4c);
    *(undefined8 *)(unaff_ESI + 0x16) = *(undefined8 *)(iVar3 + 0x54);
  }
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[7] = *(undefined4 *)(iVar1 + 0x28);
  unaff_ESI[10] = 0;
  if (0.0 < *(float *)(iVar1 + 0x30) || *(float *)(iVar1 + 0x30) == 0.0) {
    fVar10 = *(float *)(iVar1 + 0x2c) - *(float *)(iVar1 + 0x28);
    unaff_ESI[0xb] = 1;
  }
  else {
    fVar10 = *(float *)(iVar1 + 0x28) - *(float *)(iVar1 + 0x2c);
    unaff_ESI[0xb] = 0xffffffff;
  }
  unaff_ESI[8] = fVar10;
  if (fVar10 < 0.0) {
    unaff_ESI[8] = 0;
  }
  unaff_ESI[9] = (float)unaff_ESI[8] / ABS(*(float *)(iVar1 + 0x30));
  if (param_1 != 0) {
    FUN_0056f130();
  }
  return;
}

