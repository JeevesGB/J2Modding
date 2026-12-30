// FUN_005bc7e0 at 005bc7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005bc7e0(undefined4 *param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *_Str1;
  char *pcVar11;
  float fVar12;
  undefined1 local_34 [4];
  int iStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [10];
  
  iVar4 = param_2;
  puVar1 = param_1;
  if (param_2 != 0) {
    InterlockedExchangeAdd((LONG *)(param_2 + 4),0x4000);
  }
  *puVar1 = jet::internal::SceneCommand::Command::vftable;
  puVar1[1] = param_3;
  puVar1[2] = param_5;
  puVar1[3] = 1;
  puVar1[4] = iVar4;
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(iVar4 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  *puVar1 = jet::internal::SceneCommand::AnimSpline::vftable;
  puVar1[5] = 0;
  puVar1[7] = 0;
  iVar4 = *(int *)(puVar1[4] + 0x1c);
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4),0x4000);
  }
  param_5 = *(undefined4 *)(iVar4 + 0x18);
  FUN_0056f130();
  param_1 = (undefined4 *)puVar1[1];
  pbVar10 = (byte *)(param_1 + 2);
  iVar3 = _strncmp((char *)pbVar10,"arg",3);
  iVar4 = extraout_ECX;
  if ((((iVar3 != 0) ||
       (iVar3 = FID_conflict__sscanf((char *)pbVar10,"arg%d",&param_3), iVar4 = extraout_ECX_00,
       iVar3 != 1)) || (iVar4 = param_3, param_4[1] - *param_4 >> 2 <= param_3)) ||
     (pbVar9 = *(byte **)(*param_4 + param_3 * 4), pbVar9 == (byte *)0x0)) {
    pbVar9 = pbVar10;
  }
  iVar4 = FUN_005c6020(iVar4,pbVar9,(int)local_34,6);
  iVar4 = *(int *)(iVar4 + 4);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4) + iVar4;
    if ((*(uint *)(iVar3 + 8) & 0x40000000) == 0) {
      LOCK();
      *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x8000000;
      UNLOCK();
    }
    else {
      uVar5 = InterlockedDecrement((LONG *)(iVar3 + 8));
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      iVar4 = 0;
    }
  }
  if (iVar4 != puVar1[5]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar3 = puVar1[5];
    puVar1[5] = iVar4;
    if (iVar3 != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iStack_30 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iStack_30 + 4) + 4) + 4 + iStack_30);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  _Str1 = (char *)(param_1 + 10);
  iVar4 = _strncmp(_Str1,"arg",3);
  if (((iVar4 != 0) || (iVar4 = FID_conflict__sscanf(_Str1,"arg%d",&param_3), iVar4 != 1)) ||
     ((param_4[1] - *param_4 >> 2 <= param_3 ||
      (pcVar11 = *(char **)(*param_4 + param_3 * 4), pcVar11 == (char *)0x0)))) {
    pcVar11 = _Str1;
  }
  iVar4 = *(int *)(puVar1[4] + 0x1c);
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4),0x4000);
  }
  piVar6 = FUN_005c0a30(iVar4,pcVar11);
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  iVar4 = *piVar6;
  if (((piVar6[1] - iVar4 & 0xfffffff8U) != 0) && (iVar3 = *(int *)(iVar4 + 4), iVar3 != puVar1[7]))
  {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    iVar3 = puVar1[7];
    puVar1[7] = *(undefined4 *)(iVar4 + 4);
    if (iVar3 != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  puVar2 = param_1;
  if (puVar1[7] == 0) {
    iVar4 = 1;
    uStack_2c = 1;
    aiStack_28[0] = 2;
    aiStack_28[1] = 3;
    aiStack_28[2] = 4;
    aiStack_28[3] = 5;
    aiStack_28[4] = 6;
    aiStack_28[5] = 7;
    aiStack_28[6] = 8;
    aiStack_28[7] = 0;
    aiStack_28[8] = 9;
    aiStack_28[9] = 0xb;
    param_3 = 0;
    do {
      pbVar10 = (byte *)(puVar2 + 10);
      iVar3 = _strncmp((char *)pbVar10,"arg",3);
      puVar8 = extraout_ECX_01;
      if ((((iVar3 != 0) ||
           (iVar3 = FID_conflict__sscanf((char *)pbVar10,"arg%d",&param_1), puVar8 = extraout_ECX_02
           , iVar3 != 1)) || (puVar8 = param_1, param_4[1] - *param_4 >> 2 <= (int)param_1)) ||
         (pbVar9 = *(byte **)(*param_4 + (int)param_1 * 4), pbVar9 == (byte *)0x0)) {
        pbVar9 = pbVar10;
      }
      iVar3 = FUN_005c6020(puVar8,pbVar9,(int)local_34,iVar4);
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != puVar1[7]) {
        if (iVar4 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
        }
        iVar4 = puVar1[7];
        puVar1[7] = *(undefined4 *)(iVar3 + 4);
        if (iVar4 != 0) {
          piVar6 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
          uVar5 = InterlockedDecrement(piVar6 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar6 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (iStack_30 != 0) {
        piVar6 = (int *)(*(int *)(*(int *)(iStack_30 + 4) + 4) + 4 + iStack_30);
        uVar5 = InterlockedDecrement(piVar6 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
        iStack_30 = 0;
      }
      if (puVar1[7] != 0) break;
      iVar4 = aiStack_28[param_3];
      param_3 = param_3 + 1;
    } while (iVar4 != 0xb);
  }
  puVar1[8] = puVar2[0x12];
  puVar1[0xb] = 0;
  if (0.0 < (float)puVar2[0x14] || (float)puVar2[0x14] == 0.0) {
    fVar12 = (float)puVar2[0x13] - (float)puVar2[0x12];
    puVar1[0xc] = 1;
  }
  else {
    fVar12 = (float)puVar2[0x12] - (float)puVar2[0x13];
    puVar1[0xc] = 0xffffffff;
  }
  puVar1[9] = fVar12;
  if (fVar12 < 0.0) {
    puVar1[9] = 0;
  }
  param_4 = (int *)ABS((float)puVar2[0x14]);
  puVar1[10] = (float)puVar1[9] / (float)param_4;
  iVar4 = *(int *)(puVar1[4] + 0x1c);
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4),0x4000);
  }
  uVar7 = FUN_005c0df0((byte *)(puVar2 + 0x18));
  puVar1[0xd] = uVar7;
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  if (param_2 != 0) {
    FUN_0056f130();
  }
  return puVar1;
}

