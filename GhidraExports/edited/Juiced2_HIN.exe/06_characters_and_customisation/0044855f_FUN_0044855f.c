// FUN_0044855f at 0044855f

void FUN_0044855f(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char *extraout_ECX_02;
  char *extraout_ECX_03;
  char *extraout_ECX_04;
  char *extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  void *this;
  undefined4 extraout_ECX_09;
  undefined4 uVar6;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  int *extraout_EDX;
  void *pvVar7;
  uint uVar8;
  bool bVar9;
  char *pcVar10;
  uint local_b0 [4];
  int local_a0 [3];
  int local_94;
  int local_90;
  uint local_8c;
  int local_88;
  uint local_84;
  int local_80;
  char local_7c [32];
  char local_5c [36];
  char local_38 [48];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  uVar8 = 1;
  local_90 = param_1;
  local_88 = param_2;
  local_8c = 1;
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (iVar2 = *(int *)(param_1 + 0x54) + 4, uVar8 = (uint)(iVar2 < 5),
     iVar2 < *(char *)((int)DAT_007992b4 + 0x18))) {
    local_8c = 0;
  }
  iVar2 = FUN_0056a1a0("LEFTARROW",0);
  if (iVar2 != 0) {
    local_a0[2] = uVar8;
    FUN_0047f22c(iVar2 + 0x5c);
  }
  iVar2 = FUN_0056a1a0("RIGHTARROW",0);
  if (iVar2 != 0) {
    local_a0[2] = local_8c;
    FUN_0047f22c(iVar2 + 0x5c);
  }
  pvVar7 = DAT_007992b4;
  iVar2 = FUN_004f7790((int)DAT_007992b4);
  if (iVar2 != *(int *)(param_1 + 0xa8)) {
    iVar2 = FUN_004f7790((int)pvVar7);
    *(int *)(param_1 + 0xa8) = iVar2;
    local_84 = 1;
    local_8c = 0;
    do {
      uVar8 = local_8c;
      if ((int)(local_84 - 1) < (int)*(char *)((int)pvVar7 + 0x18)) {
        bVar9 = *(int *)(local_8c + 0x140 + (int)pvVar7) == 0;
      }
      else {
        bVar9 = true;
      }
      FUN_00570730(local_84,local_38 + 0x10,"%d_");
      if (bVar9) {
        FUN_0056a230(local_38 + 0x10,0);
      }
      else {
        FUN_0056a3d0(local_38 + 0x10,0);
      }
      if ((*(int *)(uVar8 + 0x140 + (int)DAT_007992b4) != 0) &&
         ((int)(local_84 - 1) < (int)*(char *)((int)DAT_007992b4 + 0x18))) {
        FUN_00570730(local_84,local_38 + 0x10,"%i_DRIVERNAME");
        iVar2 = FUN_0056a1a0(local_38 + 0x10,0);
        uVar6 = extraout_ECX;
        if (iVar2 != 0) {
          if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
            FUN_004f1ed9();
          }
          else {
            if ((*(int *)(DAT_007a08e8 + 0x3c4) != 3) ||
               ((*(byte *)(*(int *)(*(int *)(uVar8 + 0x148 + (int)DAT_007992b4) + 8) + 0x24) & 0x80)
                != 0)) {
              FUN_004f6e36(*(void **)((int)DAT_007992b4 + uVar8 + 0x14c),local_b0);
              FUN_005649e0();
              uVar6 = 0;
              if (local_b0[0] != 0) {
                FUN_0056e3b0(local_b0[0]);
                uVar6 = extraout_ECX_00;
              }
              goto LAB_0044876f;
            }
            FUN_004bf12b();
          }
          FUN_00564960();
          uVar6 = extraout_ECX_01;
        }
LAB_0044876f:
        FUN_00570730(uVar6,local_38 + 0x10,"%i_CHARACTERPHOTO");
        iVar2 = FUN_0056a1a0(local_38 + 0x10,0);
        uVar8 = local_8c;
        pcVar10 = extraout_ECX_02;
        if (iVar2 != 0) {
          iVar4 = *(int *)(*(int *)(local_8c + 0x148 + (int)DAT_007992b4) + 8);
          if ((*(int *)(DAT_007a08e8 + 0x3c4) == 2) && ((*(byte *)(iVar4 + 0x24) & 0x80) == 0)) {
            iVar3 = __stricmp(*(char **)(iVar4 + 0x10),"Skinned");
            if (iVar3 != 0) {
              pcVar10 = "avatar0_XYZ";
              iVar4 = __stricmp(*(char **)(iVar4 + 0x10),"avatar0_XYZ");
              if (iVar4 != 0) goto LAB_00448901;
            }
            piVar5 = FUN_004bd9fa();
            iVar4 = *(int *)(piVar5[4] * 0x70 + *piVar5);
            local_a0[1] = 0;
            local_80 = iVar4;
            if (*(int *)(iVar4 + 0x408) == 0) {
              FUN_0047f22c(iVar2 + 0x5c);
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00639400(extraout_EDX,local_a0,"textures",0,2,3);
              FUN_0044acb6();
              FUN_0040c332(local_a0);
              pcVar10 = *(char **)(local_80 + 0xc);
              iVar4 = __stricmp(&DAT_0071dd88,pcVar10);
              if (iVar4 == 0) {
                FUN_00570730(pcVar10,local_5c,"Celeb_Cisse");
              }
              else {
                FUN_00570730(pcVar10,local_5c,"Celeb_%s");
              }
              FUN_00548270(local_5c);
              *(ushort *)(iVar2 + 0x7c) = *(ushort *)(iVar2 + 0x7c) & 0xffdf;
              FUN_00408cd6();
              FUN_0044acb6();
              FUN_0040c332(local_a0 + 2);
              pcVar10 = extraout_ECX_03;
              uVar8 = local_8c;
            }
            else {
              FUN_0047f22c(iVar2 + 0x5c);
              FUN_00548490(iVar2,(int *)(iVar4 + 0x40c));
              pcVar10 = extraout_ECX_04;
              uVar8 = local_8c;
            }
          }
          else {
LAB_00448901:
            if (*(int *)(iVar2 + 0x130) == 0) {
              piVar5 = (int *)FUN_004f457d(*(void **)(*(int *)(uVar8 + 0x148 + (int)DAT_007992b4) +
                                                     8),&local_94);
              FUN_00548490(iVar2,piVar5);
              FUN_0040c61c(&local_94);
              pcVar10 = extraout_ECX_05;
            }
            *(ushort *)(iVar2 + 0x7c) = *(ushort *)(iVar2 + 0x7c) | 0x20;
          }
        }
        FUN_00570730(pcVar10,local_38 + 0x10,"%i_CARNAMETEXT");
        iVar2 = FUN_0056a1a0(local_38 + 0x10,0);
        uVar6 = extraout_ECX_06;
        if (iVar2 != 0) {
          FUN_00564960();
          uVar6 = extraout_ECX_07;
        }
        FUN_00570730(uVar6,local_38 + 0x10,"%i_TIME");
        iVar2 = FUN_0056a1a0(local_38 + 0x10,0);
        uVar6 = extraout_ECX_08;
        if (iVar2 != 0) {
          (**(code **)(**(int **)(iVar2 + 0x14c) + 0x24))(0,10);
          iVar2 = *(int *)(DAT_007992a8 + 0x18);
          if (iVar2 < 1) {
LAB_00448a28:
            fVar1 = *(float *)(uVar8 + 0x154 + (int)DAT_007992b4);
LAB_00448a34:
            FUN_00434e7d(local_38,fVar1,1);
          }
          else if (iVar2 < 3) {
            if (*(int *)((int)DAT_007992b4 + uVar8 + 0x150) == 0) {
              fVar1 = *(float *)((int)DAT_007992b4 + uVar8 + 0x154);
              goto LAB_00448a34;
            }
            FUN_00570060(local_38,"--:--:--");
          }
          else {
            if (((iVar2 != 8) && (iVar2 != 10)) && (iVar2 != 0xc)) goto LAB_00448a28;
            FUN_00407d83(this,*(int *)(uVar8 + 0x158 + (int)DAT_007992b4),(int)local_38);
          }
          FUN_00564960();
          uVar6 = extraout_ECX_09;
        }
        if (*(int *)(uVar8 + 0x150 + (int)DAT_007992b4) == 0) {
          local_80 = -1;
        }
        else {
          local_80 = -0x10000;
        }
        FUN_00570730(uVar6,local_38 + 0x10,"%i_BlueBox");
        FUN_0056a1a0(local_38 + 0x10,0);
        iVar2 = local_80;
        FUN_004457a3((void *)0x0,local_80);
        FUN_004457a3((void *)0x1,iVar2);
        FUN_004457a3((void *)0x2,iVar2);
        FUN_004457a3((void *)0x3,iVar2);
        FUN_00570730(extraout_ECX_10,local_38 + 0x10,"%i_CarInfoBox");
        FUN_0056a1a0(local_38 + 0x10,0);
        FUN_004457a3((void *)0x0,iVar2);
        FUN_004457a3((void *)0x1,iVar2);
        FUN_004457a3((void *)0x2,iVar2);
        FUN_004457a3((void *)0x3,iVar2);
        FUN_00570730(extraout_ECX_11,local_38 + 0x10,"%i_CHARACTERPHOTO");
        FUN_0056a1a0(local_38 + 0x10,0);
        FUN_004457a3((void *)0x0,iVar2);
        FUN_004457a3((void *)0x1,iVar2);
        FUN_004457a3((void *)0x2,iVar2);
        FUN_004457a3((void *)0x3,iVar2);
        FUN_00570730(extraout_ECX_12,local_38 + 0x10,"%i_TimeBox");
        FUN_0056a1a0(local_38 + 0x10,0);
        FUN_004457a3((void *)0x0,iVar2);
        FUN_004457a3((void *)0x1,iVar2);
        FUN_004457a3((void *)0x2,iVar2);
        FUN_004457a3((void *)0x3,iVar2);
        uVar8 = local_8c;
      }
      local_8c = uVar8 + 0x24;
      uVar8 = local_84 + 1;
      bVar9 = (int)local_84 < 3;
      pvVar7 = DAT_007992b4;
      local_84 = uVar8;
    } while (bVar9);
    local_88 = 0;
    if (*(char *)((int)DAT_007992b4 + 0x18) != 3 && -1 < *(char *)((int)DAT_007992b4 + 0x18) + -3) {
      iVar2 = 0;
      local_80 = 0;
      do {
        uVar8 = (uint)(*(int *)(local_90 + 0x1c) == 0);
        FUN_00433834(uVar8);
        iVar4 = local_90;
        if (uVar8 == 0) {
          local_94 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(local_90 + 0x84)) + 0x498);
          if (local_94 != 0) {
            local_38[0] = '\0';
            local_38[1] = '\0';
            local_38[2] = '\0';
            local_38[3] = '\0';
            local_38[4] = '\0';
            local_38[5] = '\0';
            local_38[6] = '\0';
            local_38[7] = '\0';
            local_38[8] = '\0';
            local_38[9] = '\0';
            local_38[10] = '\0';
            local_38[0xb] = '\0';
            local_38[0xc] = '\0';
            local_38[0xd] = '\0';
            local_38[0xe] = '\0';
            local_38[0xf] = 0;
            FUN_00570730(extraout_ECX_13,local_38,"JX_POS%i");
            FUN_00548270(local_38);
          }
          piVar5 = (int *)(local_80 + 0x1ac + (int)DAT_007992b4);
          if (*piVar5 == 0) {
            iVar3 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(iVar4 + 0x84)) + 0x3b0);
            if (iVar3 != 0) {
              FUN_00564870(iVar3,-1);
            }
            iVar3 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(iVar4 + 0x84)) + 0x2c8);
            if (iVar3 != 0) {
              local_94 = 1;
              FUN_0047f22c(iVar3 + 0x5c);
              iVar4 = local_90;
            }
            if (*(int *)(*(int *)(iVar2 + 0x24 + *(int *)(iVar4 + 0x84)) + 0x424) != 0) {
              FUN_00564960();
              iVar4 = local_90;
            }
            if (*(int *)(*(int *)(iVar2 + 0x24 + *(int *)(iVar4 + 0x84)) + 0x33c) != 0) {
              FUN_00564960();
            }
            local_8c = 0xffffffff;
            uVar8 = local_8c;
          }
          else {
            if (*(int *)(*(int *)(iVar2 + 0x24 + *(int *)(iVar4 + 0x84)) + 0x3b0) != 0) {
              if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
                FUN_004f1ed9();
                FUN_00564960();
              }
              else {
                FUN_004f6e36((void *)piVar5[3],local_b0);
                FUN_005649e0();
                if (local_b0[0] != 0) {
                  FUN_0056e3b0(local_b0[0]);
                }
              }
            }
            iVar4 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(local_90 + 0x84)) + 0x2c8);
            if (iVar4 != 0) {
              local_94 = 0;
              FUN_0047f22c(iVar4 + 0x5c);
              piVar5 = (int *)FUN_004f457d(*(void **)(*(int *)(local_80 + 0x1b4 + (int)DAT_007992b4)
                                                     + 8),local_a0);
              FUN_00548490(iVar4,piVar5);
              FUN_0040c61c(local_a0);
              *(ushort *)(iVar4 + 0x7c) = *(ushort *)(iVar4 + 0x7c) | 0x20;
            }
            iVar4 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(local_90 + 0x84)) + 0x424);
            if (iVar4 != 0) {
              FUN_00564960();
              (**(code **)(**(int **)(iVar4 + 0x14c) + 0x24))(0,10);
            }
            if (*(int *)(*(int *)(iVar2 + 0x24 + *(int *)(local_90 + 0x84)) + 0x33c) != 0) {
              iVar4 = *(int *)(DAT_007992a8 + 0x18);
              if (iVar4 < 1) {
LAB_00448ecb:
                fVar1 = *(float *)(local_80 + 0x1c0 + (int)DAT_007992b4);
LAB_00448ede:
                FUN_00434e7d(local_7c,fVar1,1);
              }
              else if (iVar4 < 3) {
                if (*(int *)((int)DAT_007992b4 + local_80 + 0x1bc) == 0) {
                  fVar1 = *(float *)((int)DAT_007992b4 + local_80 + 0x1c0);
                  goto LAB_00448ede;
                }
                FUN_00570060(local_7c,"--:--:--");
              }
              else {
                if (((iVar4 != 8) && (iVar4 != 10)) && (iVar4 != 0xc)) goto LAB_00448ecb;
                FUN_00407d83(DAT_007992b4,*(int *)(local_80 + 0x1c4 + (int)DAT_007992b4),
                             (int)local_7c);
              }
              FUN_00564960();
            }
            if (*(int *)(local_80 + 0x1bc + (int)DAT_007992b4) == 0) {
              local_84 = 0xffffffff;
              uVar8 = local_84;
            }
            else {
              local_84 = 0xffff0000;
              uVar8 = local_84;
            }
          }
          FUN_004457a3((void *)0x0,uVar8);
          FUN_004457a3((void *)0x1,uVar8);
          FUN_004457a3((void *)0x2,uVar8);
          FUN_004457a3((void *)0x3,uVar8);
          FUN_004457a3((void *)0x0,uVar8);
          FUN_004457a3((void *)0x1,uVar8);
          FUN_004457a3((void *)0x2,uVar8);
          FUN_004457a3((void *)0x3,uVar8);
          FUN_004457a3((void *)0x0,uVar8);
          FUN_004457a3((void *)0x1,uVar8);
          FUN_004457a3((void *)0x2,uVar8);
          FUN_004457a3((void *)0x3,uVar8);
          FUN_004457a3((void *)0x0,uVar8);
          FUN_004457a3((void *)0x1,uVar8);
          FUN_004457a3((void *)0x2,uVar8);
          FUN_004457a3((void *)0x3,uVar8);
        }
        local_88 = local_88 + 1;
        local_80 = local_80 + 0x24;
        iVar2 = iVar2 + 0x4c;
      } while (local_88 < *(char *)((int)DAT_007992b4 + 0x18) + -3);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

