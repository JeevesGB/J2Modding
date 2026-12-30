// FUN_0049619b at 0049619b

void FUN_0049619b(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 local_35c [19];
  undefined1 local_310 [4];
  int local_30c [19];
  undefined1 local_2c0 [4];
  undefined1 local_2bc [8];
  undefined1 local_2b4 [8];
  undefined1 local_2ac [8];
  undefined1 local_2a4 [8];
  undefined1 local_29c [8];
  undefined1 local_294 [8];
  undefined1 local_28c [8];
  undefined1 local_284 [4];
  undefined4 local_280;
  undefined1 local_27c [4];
  undefined4 local_278;
  int local_274;
  undefined1 local_270 [4];
  undefined4 local_26c;
  undefined1 local_268 [4];
  undefined4 local_264;
  undefined1 local_260 [4];
  undefined4 local_25c;
  undefined1 local_258 [4];
  undefined4 local_254;
  undefined1 local_250 [4];
  int local_24c;
  undefined1 local_248 [4];
  int local_244;
  int *local_240;
  int local_23c;
  int local_238;
  undefined1 local_234 [4];
  int local_230;
  undefined1 local_22c [4];
  int local_228;
  int local_224;
  undefined4 *local_220;
  int local_21c;
  int local_218;
  char local_211;
  char local_210 [128];
  char local_190 [12];
  uint uStack_184;
  ushort uStack_180;
  char local_110 [12];
  uint uStack_104;
  ushort uStack_100;
  char local_90 [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char cStack_80;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_23c = param_1;
  FUN_0061a820();
  FUN_0040c3a8();
  FUN_00639400(*(int **)(DAT_007a08e8 + 8),&local_21c,"textures",0,2,3);
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0040c332(&local_21c);
  local_238 = 0;
  if (0 < *(int *)(param_1 + 0x470)) {
    local_220 = (undefined4 *)(param_1 + 0x20);
    local_21c = 0x18;
    do {
      if ((local_238 < 7) || (((0xb < local_238 && (0xe < local_238)) && (0x11 < local_238)))) {
        local_218 = -1;
        local_224 = 0;
      }
      else {
        local_218 = *(int *)(local_21c + -0x2c + *(int *)(param_1 + 0x18));
        local_224 = *(int *)(local_21c + *(int *)(param_1 + 0x18));
      }
      local_26c = 0;
      local_254 = 0;
      local_24c = 0;
      local_278 = 0;
      local_25c = 0;
      local_264 = 0;
      iVar4 = 9;
      puVar1 = local_35c;
      do {
        *puVar1 = 0;
        puVar1 = puVar1 + 2;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      local_244 = 0;
      local_230 = 0;
      local_228 = 0;
      iVar4 = 9;
      piVar2 = local_30c;
      do {
        *piVar2 = 0;
        piVar2 = piVar2 + 2;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      FUN_004181f5();
      puVar1 = local_220;
      FUN_005b7b60((void *)*local_220,"BALL1",0);
      FUN_004181f5();
      FUN_005b7b60((void *)*puVar1,"BALL2",0);
      FUN_004181f5();
      FUN_0042b278(local_294);
      FUN_004181f5();
      FUN_0042a282((int)local_294);
      FUN_0042b278(local_2a4);
      FUN_004181f5();
      FUN_0042a282((int)local_2a4);
      FUN_0042b278(local_2bc);
      FUN_004181f5();
      FUN_0042a282((int)local_2bc);
      local_240 = (int *)0x0;
      uVar3 = extraout_ECX;
      do {
        local_240 = (int *)((int)local_240 + 1);
        FUN_00570730(uVar3,local_210,"_EXP%d");
        FUN_005b7b60((void *)*puVar1,local_210,0);
        FUN_004181f5();
        FUN_0042b278(local_2b4);
        FUN_004181f5();
        FUN_0042a282((int)local_2b4);
        uVar3 = extraout_ECX_00;
        puVar1 = local_220;
      } while ((int)local_240 < 10);
      if ((local_230 == 0) || (local_228 == 0)) goto LAB_004968ec;
      switch(local_218) {
      case 0:
        pcVar5 = "DNA_ROOT_ULTRACOOL_4";
        pcVar6 = local_110;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_BALL_ULTRACOOL_4";
        pcVar6 = local_190;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_EXP_ULTRACOOL_4";
        break;
      case 1:
        pcVar5 = "DNA_ROOT_ULTRACOOL_3";
        pcVar6 = local_110;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_BALL_ULTRACOOL_3";
        pcVar6 = local_190;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_EXP_ULTRACOOL_3";
        break;
      case 2:
        pcVar5 = "DNA_ROOT_ULTRACOOL_2";
        pcVar6 = local_110;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_BALL_ULTRACOOL_2";
        pcVar6 = local_190;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_EXP_ULTRACOOL_2";
        break;
      case 3:
        pcVar5 = "DNA_ROOT_ULTRACOOL_1";
        pcVar6 = local_110;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_BALL_ULTRACOOL_1";
        pcVar6 = local_190;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        pcVar5 = "DNA_EXP_ULTRACOOL_1";
        break;
      default:
        builtin_strncpy(local_110 + 8,"_NEU",4);
        uStack_104._0_1_ = 'T';
        uStack_104._1_1_ = 'R';
        uStack_104._2_1_ = 'A';
        uStack_104._3_1_ = 'L';
        uStack_100 = uStack_100 & 0xff00;
        builtin_strncpy(local_190 + 8,"_NEU",4);
        uStack_184._0_1_ = 'T';
        uStack_184._1_1_ = 'R';
        uStack_184._2_1_ = 'A';
        uStack_184._3_1_ = 'L';
        uStack_180 = uStack_180 & 0xff00;
        pcVar5 = (char *)&uStack_8c;
        pcVar6 = "EXP_NEUTRAL";
        builtin_strncpy(local_90,"DNA_",4);
LAB_00496619:
        builtin_strncpy(local_110,"DNA_ROOT",8);
        builtin_strncpy(local_190,"DNA_BALL",8);
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
        *(undefined4 *)(pcVar5 + 4) = *(undefined4 *)(pcVar6 + 4);
        *(undefined4 *)(pcVar5 + 8) = *(undefined4 *)(pcVar6 + 8);
        goto LAB_0049661c;
      case 5:
        uStack_100._0_1_ = '1';
        uStack_100._1_1_ = '\0';
        uStack_180._0_1_ = '1';
        uStack_180._1_1_ = '\0';
        pcVar5 = "DNA_EXP_INSANE_1";
        goto LAB_0049655f;
      case 6:
        uStack_100._0_1_ = '2';
        uStack_100._1_1_ = '\0';
        uStack_180._0_1_ = '2';
        uStack_180._1_1_ = '\0';
        pcVar5 = "DNA_EXP_INSANE_2";
        goto LAB_0049655f;
      case 7:
        uStack_100._0_1_ = '3';
        uStack_100._1_1_ = '\0';
        uStack_180._0_1_ = '3';
        uStack_180._1_1_ = '\0';
        pcVar5 = "DNA_EXP_INSANE_3";
        goto LAB_0049655f;
      case 8:
        uStack_100._0_1_ = '4';
        uStack_100._1_1_ = '\0';
        uStack_180._0_1_ = '4';
        uStack_180._1_1_ = '\0';
        pcVar5 = "DNA_EXP_INSANE_4";
LAB_0049655f:
        uStack_104._0_1_ = 'A';
        uStack_104._1_1_ = 'N';
        uStack_104._2_1_ = 'E';
        uStack_104._3_1_ = '_';
        builtin_strncpy(local_110,"DNA_ROOT_INS",0xc);
        uStack_184._0_1_ = 'A';
        uStack_184._1_1_ = 'N';
        uStack_184._2_1_ = 'E';
        uStack_184._3_1_ = '_';
        builtin_strncpy(local_190,"DNA_BALL_INS",0xc);
        local_90 = *(char (*) [4])pcVar5;
        uStack_8c = *(undefined4 *)(pcVar5 + 4);
        uStack_88 = *(undefined4 *)(pcVar5 + 8);
        uStack_84 = *(undefined4 *)(pcVar5 + 0xc);
        cStack_80 = pcVar5[0x10];
        goto LAB_0049661c;
      case -1:
        builtin_strncpy(local_110 + 8,"_NEW",4);
        uStack_104 = uStack_104 & 0xffffff00;
        builtin_strncpy(local_190 + 8,"_NEW",4);
        uStack_184 = uStack_184 & 0xffffff00;
        pcVar6 = "DNA_EXP_NEW";
        pcVar5 = local_90;
        goto LAB_00496619;
      }
      pcVar6 = local_90;
      for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
LAB_0049661c:
      FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_29c,0);
      iVar4 = FUN_00431ba0();
      local_211 = *(int *)(iVar4 + 4) == 0;
      FUN_0042a1e1((int)local_29c);
      if (local_211 == '\0') {
        FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_28c,0);
        iVar4 = FUN_00431ba0();
        local_211 = *(int *)(iVar4 + 4) == 0;
        FUN_0042a1e1((int)local_28c);
        if (local_211 == '\0') {
          FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_2ac,0);
          iVar4 = FUN_00431ba0();
          iVar4 = *(int *)(iVar4 + 4);
          FUN_0042a1e1((int)local_2ac);
          if (iVar4 == 0) {
            FUN_004320d2();
          }
          FUN_0059fcd0(local_244);
          *(uint *)(local_244 + 0x148) = *(uint *)(local_244 + 0x148) | 0x400;
          FUN_0059fcd0(local_230);
          *(uint *)(local_230 + 0x148) = *(uint *)(local_230 + 0x148) & 0xfffff3ff;
          *(uint *)(local_230 + 0x148) = *(uint *)(local_230 + 0x148) | 0x400;
          FUN_0059fcd0(local_228);
          *(uint *)(local_228 + 0x148) = *(uint *)(local_228 + 0x148) & 0xfffff3ff;
          *(uint *)(local_228 + 0x148) = *(uint *)(local_228 + 0x148) | 0x400;
          local_218 = 0;
          do {
            iVar4 = local_30c[local_218 * 2];
            local_240 = local_30c + local_218 * 2;
            if (iVar4 != 0) {
              if ((local_218 < local_224) && (local_24c != 0)) {
                FUN_0059fcd0(iVar4);
              }
              else {
                local_280 = 0;
                FUN_0059fcd0(iVar4);
                FUN_0042a1e1((int)local_284);
              }
              *(uint *)(*local_240 + 0x148) = *(uint *)(*local_240 + 0x148) & 0xfffff3ff;
              *(uint *)(*local_240 + 0x148) = *(uint *)(*local_240 + 0x148) | 0x400;
            }
            local_218 = local_218 + 1;
          } while (local_218 < 10);
LAB_004968ec:
          puVar7 = local_2c0;
          iVar4 = 9;
          do {
            puVar7 = puVar7 + -8;
            FUN_0042a282((int)puVar7);
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
          FUN_0042a282((int)local_22c);
          FUN_0042a282((int)local_234);
          FUN_0042a282((int)local_248);
          puVar7 = local_310;
          iVar4 = 9;
          do {
            puVar7 = puVar7 + -8;
            FUN_0042a282((int)puVar7);
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
        }
        else {
          FUN_004320d2();
          puVar7 = local_2c0;
          iVar4 = 9;
          do {
            puVar7 = puVar7 + -8;
            FUN_0042a282((int)puVar7);
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
          FUN_0042a282((int)local_22c);
          FUN_0042a282((int)local_234);
          FUN_0042a282((int)local_248);
          puVar7 = local_310;
          iVar4 = 9;
          do {
            puVar7 = puVar7 + -8;
            FUN_0042a282((int)puVar7);
            iVar4 = iVar4 + -1;
          } while (-1 < iVar4);
        }
      }
      else {
        FUN_004320d2();
        puVar7 = local_2c0;
        iVar4 = 9;
        do {
          puVar7 = puVar7 + -8;
          FUN_0042a282((int)puVar7);
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        FUN_0042a282((int)local_22c);
        FUN_0042a282((int)local_234);
        FUN_0042a282((int)local_248);
        puVar7 = local_310;
        iVar4 = 9;
        do {
          puVar7 = puVar7 + -8;
          FUN_0042a282((int)puVar7);
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      FUN_0042a282((int)local_268);
      FUN_0042a282((int)local_260);
      FUN_0042a282((int)local_27c);
      FUN_0042a1e1((int)local_250);
      FUN_0042a1e1((int)local_258);
      FUN_0042a1e1((int)local_270);
      local_238 = local_238 + 1;
      local_21c = local_21c + 4;
      local_220 = local_220 + 2;
      param_1 = local_23c;
    } while (local_238 < *(int *)(local_23c + 0x470));
  }
  FUN_00496c94(4);
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0040c332(&local_274);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

