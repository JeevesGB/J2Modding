// FUN_005be6f0 at 005be6f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005be6f0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  LONG LVar13;
  undefined4 *puVar14;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar15;
  int extraout_ECX_01;
  int extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  byte *pbVar16;
  void *pvVar17;
  byte *pbVar18;
  char *_Str1;
  int *piVar19;
  byte *local_60;
  int local_58;
  int *local_54;
  byte *pbStack_50;
  byte *local_4c [2];
  int iStack_44;
  void *local_40;
  void *local_3c;
  int iStack_38;
  undefined4 uStack_30;
  int aiStack_2c [10];
  
  bVar5 = false;
  bVar6 = false;
  if (param_2 != (int *)0x0) {
    InterlockedExchangeAdd(param_2 + 1,0x4000);
  }
  *param_1 = jet::internal::SceneCommand::Command::vftable;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 1;
  param_1[4] = param_2;
  if (param_2 != (int *)0x0) {
    InterlockedExchangeAdd(param_2 + 1,0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_2 != (int *)0x0) {
    FUN_0056f130();
  }
  *param_1 = jet::internal::SceneCommand::Trigger_Cmd::vftable;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  iVar2 = param_1[1];
  iVar15 = *(int *)(param_1[4] + 0x1c);
  if (iVar15 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar15 + 4) + 4) + 8 + iVar15),0x4000);
  }
  FUN_0056f130();
  pbVar18 = (byte *)(iVar2 + 8);
  iVar7 = _strncmp((char *)pbVar18,"arg",3);
  iVar15 = extraout_ECX;
  if ((((iVar7 == 0) &&
       (iVar7 = FID_conflict__sscanf((char *)pbVar18,"arg%d",&local_54), iVar15 = extraout_ECX_00,
       iVar7 == 1)) && (iVar15 = param_7 - param_6 >> 2, (int)local_54 < iVar15)) &&
     (pbVar16 = *(byte **)(param_6 + (int)local_54 * 4), pbVar16 != (byte *)0x0)) {
    pbVar18 = pbVar16;
  }
  iVar15 = FUN_005c6020(iVar15,pbVar18,(int)&local_40,5);
  local_60 = *(byte **)(iVar15 + 4);
  if (local_60 != (byte *)0x0) {
    InterlockedIncrement((LONG *)(local_60 + *(int *)(*(int *)(local_60 + 4) + 4) + 8));
    iVar15 = *(int *)(*(int *)(local_60 + 4) + 4);
    if ((*(uint *)(local_60 + iVar15 + 8) & 0x40000000) == 0) {
      LOCK();
      *(uint *)(local_60 + iVar15 + 8) = *(uint *)(local_60 + iVar15 + 8) | 0x8000000;
      UNLOCK();
    }
    else {
      uVar8 = InterlockedDecrement((LONG *)(local_60 + iVar15 + 8));
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*(int *)(local_60 + iVar15 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      local_60 = (byte *)0x0;
    }
  }
  local_4c[0] = local_60;
  if (local_3c != (void *)0x0) {
    piVar12 = (int *)(*(int *)(*(int *)((int)local_3c + 4) + 4) + 4 + (int)local_3c);
    uVar8 = InterlockedDecrement(piVar12 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar12 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_60 != (byte *)0x0) {
    iVar7 = 0;
    iVar15 = 1;
    pbVar18 = (byte *)(iVar2 + 0x28);
    iStack_44 = 0;
    uStack_30 = 1;
    aiStack_2c[0] = 2;
    aiStack_2c[1] = 3;
    aiStack_2c[2] = 4;
    aiStack_2c[3] = 5;
    aiStack_2c[4] = 6;
    aiStack_2c[5] = 7;
    aiStack_2c[6] = 8;
    aiStack_2c[7] = 0;
    aiStack_2c[8] = 0xb;
    pbStack_50 = pbVar18;
    do {
      iVar9 = _strncmp((char *)pbVar18,"arg",3);
      iVar10 = extraout_ECX_01;
      if (((iVar9 != 0) ||
          (iVar9 = FID_conflict__sscanf((char *)pbVar18,"arg%d",&local_54), iVar10 = extraout_ECX_02
          , iVar9 != 1)) ||
         ((iVar10 = param_6, param_7 - param_6 >> 2 <= (int)local_54 ||
          (pbVar16 = *(byte **)(param_6 + (int)local_54 * 4), pbVar16 == (byte *)0x0)))) {
        pbVar16 = pbVar18;
      }
      iVar10 = FUN_005c6020(iVar10,pbVar16,(int)&local_40,iVar15);
      iVar15 = *(int *)(iVar10 + 4);
      if (iVar15 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar15 + 4) + 4) + 8 + iVar15));
        iStack_44 = *(int *)(iVar10 + 4);
      }
      if (local_3c != (void *)0x0) {
        piVar12 = (int *)(*(int *)(*(int *)((int)local_3c + 4) + 4) + 4 + (int)local_3c);
        uVar8 = InterlockedDecrement(piVar12 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar12 + 0xc))();
          }
          FUN_0056f130();
        }
        local_3c = (void *)0x0;
        pbVar18 = pbStack_50;
      }
      if (iStack_44 != 0) break;
      iVar15 = aiStack_2c[iVar7];
      iVar7 = iVar7 + 1;
    } while (iVar15 != 0xb);
    iVar15 = 0;
    local_3c = (void *)0x0;
    local_40 = (void *)0x0;
    iStack_38 = 0;
    if (iStack_44 == 0) {
      _Str1 = (char *)(iVar2 + 0x28);
      iVar7 = _strncmp(_Str1,"arg",3);
      if (((iVar7 == 0) && (iVar7 = FID_conflict__sscanf(_Str1,"arg%d",&pbStack_50), iVar7 == 1)) &&
         (((int)pbStack_50 < param_7 - param_6 >> 2 &&
          (pcVar3 = *(char **)(param_6 + (int)pbStack_50 * 4), pcVar3 != (char *)0x0)))) {
        _Str1 = pcVar3;
      }
      iVar7 = *(int *)(param_1[4] + 0x1c);
      if (iVar7 != 0) {
        InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7),0x4000);
      }
      local_54 = FUN_005c0a30(iVar7,_Str1);
      pvVar17 = extraout_ECX_04;
      if (iVar7 != 0) {
        FUN_0056f130();
        pvVar17 = extraout_ECX_05;
      }
      piVar12 = local_54;
      iVar7 = *local_54;
      if (iVar7 != local_54[1]) {
        do {
          if (local_3c == (void *)((int)local_40 + iVar15 * 8)) {
            uVar8 = ((uint)(iVar15 * 3) >> 1) + 1;
            if (iVar15 == 0) {
              uVar8 = 1;
            }
            FUN_0047f55c(uVar8);
            iVar15 = iStack_38;
          }
          pvVar11 = (void *)((int)local_3c + 8);
          pvVar17 = local_3c;
          if (local_3c != (void *)0x0) {
            iVar10 = *(int *)(iVar7 + 4);
            *(int *)((int)local_3c + 4) = iVar10;
            if (iVar10 != 0) {
              local_3c = pvVar11;
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10));
              pvVar17 = extraout_ECX_06;
              pvVar11 = local_3c;
            }
          }
          local_3c = pvVar11;
          iVar7 = iVar7 + 8;
        } while (iVar7 != piVar12[1]);
      }
    }
    else {
      FUN_0047ef19();
      pvVar17 = extraout_ECX_03;
    }
    local_58 = (int)local_3c - (int)local_40 >> 3;
    if (local_58 == 0) {
      FUN_0040c6d9();
    }
    else {
      if (*(int *)(iVar2 + 0x4c) != 0) {
        FUN_005bbec0(pvVar17,(int)param_1,(int *)(iVar2 + 0x50));
      }
      piVar12 = FUN_00571db0();
      puVar14 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar12);
      if (puVar14 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0x0;
        pbVar18 = local_4c[0];
      }
      else {
        pbVar18 = *(byte **)(param_1[4] + 0x1c);
        pbStack_50 = pbVar18;
        if (pbVar18 == (byte *)0x0) {
LAB_005bebb6:
          pbVar18 = (byte *)0x0;
        }
        else {
          InterlockedExchangeAdd((LONG *)(pbVar18 + *(int *)(*(int *)(pbVar18 + 4) + 4) + 8),0x4000)
          ;
          iVar15 = FUN_0056f040((int)(pbVar18 + *(int *)(*(int *)(pbVar18 + 4) + 4) + 4));
          if (iVar15 == 0) goto LAB_005bebb6;
        }
        bVar5 = true;
        bVar6 = true;
        *puVar14 = *(undefined4 *)(iVar2 + 0x48);
        FUN_005cd2c0();
        if (pbVar18 != (byte *)0x0) {
          InterlockedExchangeAdd((LONG *)(pbVar18 + *(int *)(*(int *)(pbVar18 + 4) + 4) + 8),0x4000)
          ;
        }
        puVar14[5] = pbVar18;
      }
      FUN_005c4590(local_4c,~-(uint)(param_5 != 0) & 0x5befe0,-(uint)(param_5 != 0) & 0x5befe0,
                   puVar14);
      if ((bVar5) && (pbVar18 != (byte *)0x0)) {
        iVar2 = *(int *)(*(int *)(pbVar18 + 4) + 4);
        uVar8 = InterlockedDecrement((LONG *)(pbVar18 + iVar2 + 4 + 4));
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*(int *)(pbVar18 + iVar2 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if ((bVar6) && (pbStack_50 != (byte *)0x0)) {
        FUN_0056f130();
      }
      piVar12 = local_54;
      piVar19 = local_54;
      if (local_54 != (int *)0x0) {
        InterlockedIncrement(local_54 + 1);
      }
      FUN_005bf250((int)param_1,piVar19);
      pvVar17 = local_40;
      if (local_40 != local_3c) {
        do {
          piVar19 = piVar12;
          if (piVar12 != (int *)0x0) {
            InterlockedIncrement(piVar12 + 1);
            puVar1 = (uint *)(piVar12 + 1);
            if ((piVar12[1] & 0x40000000U) == 0) {
              LOCK();
              *puVar1 = *puVar1 | 0x8000000;
              UNLOCK();
            }
            else {
              uVar8 = InterlockedDecrement((LONG *)puVar1);
              if ((uVar8 & 0x3fff) == 0) {
                if (0x4000 < (uVar8 & 0x7ffc000)) {
                  (**(code **)(*piVar12 + 0xc))();
                }
                FUN_0056f130();
              }
              piVar19 = (int *)0x0;
            }
          }
          FUN_005c4120((int)piVar19);
          if ((piVar19 != (int *)0x0) &&
             (uVar8 = InterlockedDecrement(piVar19 + 1), (uVar8 & 0x3fff) == 0)) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar19 + 0xc))();
            }
            FUN_0056f130();
          }
          pvVar17 = (void *)((int)pvVar17 + 8);
        } while (pvVar17 != local_3c);
      }
      if ((piVar12 != (int *)0x0) &&
         (uVar8 = InterlockedDecrement(piVar12 + 1), (uVar8 & 0x3fff) == 0)) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar12 + 0xc))();
        }
        FUN_0056f130();
      }
      if (local_40 != (void *)0x0) {
        if (local_58 != 0) {
          piVar12 = (int *)((int)local_40 + 4);
          do {
            iVar2 = *piVar12;
            if (iVar2 != 0) {
              piVar19 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
              puVar1 = (uint *)(piVar19 + 1);
              uVar8 = InterlockedDecrement((LONG *)puVar1);
              if ((uVar8 & 0x3fff) == 0) {
                if (0x4000 < (uVar8 & 0x7ffc000)) {
                  (**(code **)(*piVar19 + 0xc))();
                }
                LVar13 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
                if ((LVar13 - 0x4000U & 0x7ffffff) == 0) {
                  uVar8 = *puVar1;
                  pcVar4 = *(code **)(*piVar19 + 8);
                  *puVar1 = 0xd0d0d0d0;
                  (*pcVar4)(~(uVar8 >> 0x1f) & 1);
                }
              }
              *piVar12 = 0;
            }
            piVar12 = piVar12 + 2;
            local_58 = local_58 + -1;
          } while (local_58 != 0);
        }
        if (DAT_007a0b9c == 0) {
          bVar6 = false;
LAB_005bee4e:
          bVar5 = false;
        }
        else {
          EnterCriticalSection(DAT_007abfa0);
          bVar6 = true;
          if (DAT_007a0b9c == 0) goto LAB_005bee4e;
          EnterCriticalSection(DAT_007abfa0);
          bVar5 = true;
        }
        puVar14 = FUN_0057c460();
        pvVar17 = local_40;
        FUN_00571cb0((void *)*puVar14,(int *)local_4c,(int)local_40);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*(int *)local_4c[0] + 0x30))(pvVar17);
        FUN_00574ba0();
        if (bVar6) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
    }
    if (iStack_44 != 0) {
      piVar12 = (int *)(*(int *)(*(int *)(iStack_44 + 4) + 4) + 4 + iStack_44);
      uVar8 = InterlockedDecrement(piVar12 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar12 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar2 = *(int *)(*(int *)(local_60 + 4) + 4);
    uVar8 = InterlockedDecrement((LONG *)(local_60 + iVar2 + 4 + 4));
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*(int *)(local_60 + iVar2 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_2 != (int *)0x0) {
    puVar1 = (uint *)(param_2 + 1);
    LVar13 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
    if ((LVar13 - 0x4000U & 0x7ffffff) == 0) {
      uVar8 = *puVar1;
      pcVar4 = *(code **)(*param_2 + 8);
      *puVar1 = 0xd0d0d0d0;
      (*pcVar4)(~(uVar8 >> 0x1f) & 1);
    }
  }
  if (param_6 == 0) {
    return param_1;
  }
  if (DAT_007a0b9c == 0) {
    bVar6 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar6 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
      goto LAB_005bef88;
    }
  }
  bVar5 = false;
LAB_005bef88:
  puVar14 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar14,(int *)local_4c,param_6);
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*(int *)local_4c[0] + 0x30))(param_6);
  FUN_00574ba0();
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return param_1;
}

