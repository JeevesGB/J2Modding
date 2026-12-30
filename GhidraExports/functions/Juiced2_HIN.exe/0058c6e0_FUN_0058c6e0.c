// FUN_0058c6e0 at 0058c6e0

void FUN_0058c6e0(int param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  void *pvVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  bool bVar20;
  uint local_254;
  uint local_250;
  int *local_24c;
  int *local_248;
  int *local_244;
  void *local_240;
  int local_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  int local_220;
  int iStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  int local_210;
  int iStack_20c;
  int local_208;
  undefined4 local_204 [26];
  int local_19c;
  int local_198;
  uint local_194;
  int local_190;
  undefined8 *local_18c;
  int local_188;
  int local_180;
  undefined4 *local_17c;
  int local_178;
  undefined4 local_170;
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_90;
  undefined4 local_88;
  undefined2 local_84;
  undefined4 local_64;
  short local_60 [28];
  undefined4 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  
  iVar14 = 0;
  local_254 = 0;
  FUN_0058b5e0();
  iVar9 = *(int *)(param_1 + 0x16c);
  if (*(uint **)(iVar9 + 0x128) == (uint *)0x0) {
    if ((*(int *)(iVar9 + 0xf0) != 0) &&
       (iVar9 = Ordinal_1083(iVar9 + 0x20,&local_254,0), iVar9 == 0)) {
      FUN_0058b5e0();
      local_250 = 0;
      if (local_254 == 0) goto LAB_0058d1eb;
      do {
        FUN_0058d210();
        local_208 = 0;
        local_20 = 0;
        local_28 = 0;
        local_1c = 0;
        iVar9 = *(int *)(*(int *)(param_1 + 0x16c) + 0xf0) + iVar14;
        puVar6 = &local_64;
        puVar18 = local_204;
        for (iVar12 = 0x14; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar18 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar18 = puVar18 + 1;
        }
        FUN_00589c10((undefined8 *)(iVar9 + 0xc),(undefined8 *)(iVar9 + 0x38),local_204,
                     (undefined4 *)(iVar9 + 0x30),1000);
        iVar9 = *(int *)(param_1 + 0x16c);
        local_d4 = 0;
        local_d0 = (uint)(*(int *)(*(int *)(iVar9 + 0xf0) + 8 + iVar14) == 1);
        iVar12 = *(int *)(iVar9 + 0xf0);
        iVar5 = *(int *)(iVar9 + 0x140);
        if (*(int *)(iVar9 + 0x13c) == *(int *)(iVar9 + 0x138) + iVar5 * 4) {
          uVar10 = ((uint)(iVar5 * 3) >> 1) + 1;
          if (iVar5 == 0) {
            uVar10 = 1;
          }
          FUN_005ceab0(uVar10);
        }
        piVar3 = *(int **)(iVar9 + 0x13c);
        *(int **)(iVar9 + 0x13c) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar12 + 0xc + iVar14;
        }
        iVar9 = *(int *)(param_1 + 0x16c);
        iVar12 = *(int *)(iVar9 + 0xf0);
        iVar5 = *(int *)(iVar9 + 0x150);
        if (*(int *)(iVar9 + 0x14c) == *(int *)(iVar9 + 0x148) + iVar5 * 4) {
          uVar10 = ((uint)(iVar5 * 3) >> 1) + 1;
          if (iVar5 == 0) {
            uVar10 = 1;
          }
          FUN_005ceab0(uVar10);
        }
        piVar3 = *(int **)(iVar9 + 0x14c);
        *(int **)(iVar9 + 0x14c) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar12 + 0x30 + iVar14;
        }
        iVar9 = *(int *)(param_1 + 0x16c);
        iVar12 = *(int *)(iVar9 + 0xf0);
        iVar5 = *(int *)(iVar9 + 0x160);
        if (*(int *)(iVar9 + 0x15c) == *(int *)(iVar9 + 0x158) + iVar5 * 4) {
          uVar10 = ((uint)(iVar5 * 3) >> 1) + 1;
          if (iVar5 == 0) {
            uVar10 = 1;
          }
          FUN_005ceab0(uVar10);
        }
        piVar3 = *(int **)(iVar9 + 0x15c);
        *(int **)(iVar9 + 0x15c) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar12 + 0x38 + iVar14;
        }
        iVar9 = *(int *)(*(int *)(param_1 + 0x16c) + 0xf0);
        bVar19 = *(int *)(iVar9 + 0x48 + iVar14) == 0;
        if (bVar19) {
          iVar12 = *(int *)(*(int *)(param_1 + 0x16c) + 0xf0);
          local_19c = *(int *)(iVar12 + 0x54 + iVar14);
          local_198 = *(int *)(iVar12 + iVar14 + 0x4c);
        }
        else {
          iVar12 = *(int *)(*(int *)(param_1 + 0x16c) + 0xf0) + iVar14;
          local_19c = *(int *)(iVar12 + 0x50);
          local_198 = *(int *)(iVar12 + 0x48);
        }
        local_194 = (uint)bVar19;
        iVar12 = 0;
        local_198 = local_198 - local_19c;
        local_244 = (int *)0x0;
        if (*(int *)(iVar9 + 0x58 + iVar14) != 0) {
          do {
            iVar9 = *(int *)(iVar9 + 0x5c + iVar14);
            cVar1 = *(char *)(iVar9 + 8 + iVar12);
            puVar6 = (undefined4 *)(iVar9 + iVar12);
            if (cVar1 == '\x01') {
              local_228 = *puVar6;
              local_220 = puVar6[4];
              iStack_21c = local_220 >> 0x1f;
              uStack_224 = 1;
LAB_0058cfef:
              FUN_00586870();
            }
            else {
              if (cVar1 == '\x02') {
                local_238 = *puVar6;
                local_230 = puVar6[4];
                uStack_22c = puVar6[5];
                uStack_234 = 2;
                goto LAB_0058cfef;
              }
              if (cVar1 == '\x04') {
                puVar6 = (undefined4 *)FUN_00585f60((void *)*puVar6,(short *)puVar6[5]);
                FUN_00587b10(puVar6);
              }
            }
            iVar9 = *(int *)(*(int *)(param_1 + 0x16c) + 0xf0);
            local_244 = (int *)((int)local_244 + 1);
            iVar12 = iVar12 + 0x18;
          } while (local_244 < *(int **)(iVar9 + 0x58 + iVar14));
        }
        FUN_00586030(param_1,&local_208);
        if (local_180 != 0) {
          bVar19 = DAT_007a0b9c != 0;
          if (bVar19) {
            EnterCriticalSection(DAT_007abfa0);
          }
          bVar20 = DAT_007a0b9c != 0;
          if (bVar20) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar6 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar6,(int *)&local_24c,local_180);
          if (bVar20) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_24c + 0x30))(local_180);
          local_24c = (int *)0x0;
          FUN_00574ba0();
          if (bVar19) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        if (local_190 != 0) {
          bVar19 = DAT_007a0b9c != 0;
          if (bVar19) {
            EnterCriticalSection(DAT_007abfa0);
          }
          bVar20 = DAT_007a0b9c != 0;
          if (bVar20) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar6 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar6,(int *)&local_248,local_190);
          if (bVar20) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_248 + 0x30))(local_190);
          local_248 = (int *)0x0;
          FUN_00574ba0();
          if (bVar19) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        local_250 = local_250 + 1;
        iVar14 = iVar14 + 0x60;
      } while (local_250 < local_254);
    }
  }
  else {
    local_254 = **(uint **)(iVar9 + 0x128);
    local_250 = 0;
    if (local_254 == 0) goto LAB_0058d1eb;
    do {
      pvVar15 = (void *)(local_250 * 0x5c +
                        *(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x128) + 4));
      local_18c = (undefined8 *)0x0;
      local_190 = 0;
      local_188 = 0;
      local_17c = (undefined4 *)0x0;
      local_180 = 0;
      local_178 = 0;
      local_170 = 0;
      local_88 = 0;
      local_90 = 0;
      local_84 = 0;
      local_208 = 0;
      local_20 = 0;
      local_28 = 0;
      local_1c = 0;
      puVar6 = &local_64;
      puVar18 = local_204;
      for (iVar9 = 0x14; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar18 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar18 = puVar18 + 1;
      }
      local_240 = pvVar15;
      FUN_00589ce0(pvVar15,0);
      iVar9 = *(int *)(param_1 + 0x16c);
      iVar14 = *(int *)(iVar9 + 0x140);
      local_d4 = 0;
      local_d0 = 1;
      if (*(int *)(iVar9 + 0x13c) == *(int *)(iVar9 + 0x138) + iVar14 * 4) {
        uVar10 = ((uint)(iVar14 * 3) >> 1) + 1;
        if (iVar14 == 0) {
          uVar10 = 1;
        }
        FUN_005ceab0(uVar10);
      }
      piVar3 = *(int **)(iVar9 + 0x13c);
      *(int **)(iVar9 + 0x13c) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)pvVar15 + 8;
      }
      iVar9 = *(int *)(param_1 + 0x16c);
      iVar14 = *(int *)(iVar9 + 0x150);
      if (*(int *)(iVar9 + 0x14c) == *(int *)(iVar9 + 0x148) + iVar14 * 4) {
        uVar10 = ((uint)(iVar14 * 3) >> 1) + 1;
        if (iVar14 == 0) {
          uVar10 = 1;
        }
        FUN_005ceab0(uVar10);
      }
      puVar6 = *(undefined4 **)(iVar9 + 0x14c);
      *(undefined4 **)(iVar9 + 0x14c) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = pvVar15;
      }
      iVar9 = *(int *)(param_1 + 0x16c);
      iVar14 = *(int *)(iVar9 + 0x160);
      if (*(int *)(iVar9 + 0x15c) == *(int *)(iVar9 + 0x158) + iVar14 * 4) {
        uVar10 = ((uint)(iVar14 * 3) >> 1) + 1;
        if (iVar14 == 0) {
          uVar10 = 1;
        }
        FUN_005ceab0(uVar10);
      }
      piVar3 = *(int **)(iVar9 + 0x15c);
      *(int **)(iVar9 + 0x15c) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)pvVar15 + 0x2c;
      }
      local_19c = *(int *)((int)pvVar15 + 0x44);
      if ((local_19c == 0) && (*(int *)((int)pvVar15 + 0x3c) == 0)) {
        local_19c = *(int *)((int)pvVar15 + 0x48);
        local_198 = *(int *)((int)pvVar15 + 0x40);
        local_194 = 1;
      }
      else {
        local_198 = *(int *)((int)pvVar15 + 0x3c);
        local_194 = 0;
      }
      local_248 = (int *)0x0;
      iVar9 = local_188;
      puVar16 = local_18c;
      if (*(int *)((int)pvVar15 + 0x4c) != 0) {
        local_23c = 0;
        iVar14 = local_178;
        do {
          puVar6 = (undefined4 *)(*(int *)((int)local_240 + 0x54) + local_23c);
          cVar1 = *(char *)(puVar6 + 2);
          puVar7 = puVar16;
          if (cVar1 == '\x01') {
            local_228 = *puVar6;
            local_220 = puVar6[4];
            iStack_21c = local_220 >> 0x1f;
            uStack_224 = 1;
            if (puVar16 == (undefined8 *)(iVar9 * 0x10 + local_190)) {
              uVar10 = ((uint)(iVar9 * 3) >> 1) + 1;
              if (iVar9 == 0) {
                uVar10 = 1;
              }
              FUN_00587b60(uVar10);
              iVar9 = local_188;
              puVar7 = local_18c;
              iVar14 = local_178;
            }
            puVar16 = puVar7 + 2;
            local_18c = puVar16;
            puVar18 = local_17c;
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = CONCAT44(uStack_224,local_228);
              iVar12 = local_220;
              iVar5 = iStack_21c;
LAB_0058cb2f:
              *(int *)(puVar7 + 1) = iVar12;
              *(int *)((int)puVar7 + 0xc) = iVar5;
              local_18c = puVar16;
              puVar18 = local_17c;
            }
          }
          else if (cVar1 == '\x02') {
            local_218 = *puVar6;
            local_210 = puVar6[4];
            iStack_20c = puVar6[5];
            uStack_214 = 2;
            if (puVar16 == (undefined8 *)(iVar9 * 0x10 + local_190)) {
              uVar10 = ((uint)(iVar9 * 3) >> 1) + 1;
              if (iVar9 == 0) {
                uVar10 = 1;
              }
              FUN_00587b60(uVar10);
              iVar9 = local_188;
              puVar7 = local_18c;
              iVar14 = local_178;
            }
            puVar16 = puVar7 + 2;
            local_18c = puVar16;
            puVar18 = local_17c;
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = CONCAT44(uStack_214,local_218);
              iVar12 = local_210;
              iVar5 = iStack_20c;
              goto LAB_0058cb2f;
            }
          }
          else {
            puVar18 = local_17c;
            if (cVar1 == '\x04') {
              psVar4 = (short *)puVar6[5];
              sVar13 = *psVar4;
              local_64 = *puVar6;
              psVar11 = local_60;
              if (sVar13 != 0) {
                do {
                  sVar2 = *(short *)((int)psVar4 + (2 - (int)local_60) + (int)psVar11);
                  *psVar11 = sVar13;
                  psVar11 = psVar11 + 1;
                  sVar13 = sVar2;
                } while (sVar2 != 0);
              }
              *psVar11 = 0;
              if (local_17c == (undefined4 *)(local_180 + iVar14 * 0x44)) {
                uVar10 = ((uint)(iVar14 * 3) >> 1) + 1;
                if (iVar14 == 0) {
                  uVar10 = 1;
                }
                FUN_00587a10(&local_180,uVar10);
                iVar9 = local_188;
                puVar16 = local_18c;
                iVar14 = local_178;
              }
              puVar18 = local_17c + 0x11;
              if (local_17c != (undefined4 *)0x0) {
                puVar6 = &local_64;
                puVar17 = local_17c;
                for (iVar12 = 0x11; iVar14 = local_178, iVar12 != 0; iVar12 = iVar12 + -1) {
                  *puVar17 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar17 = puVar17 + 1;
                }
              }
            }
          }
          local_17c = puVar18;
          local_23c = local_23c + 0x18;
          local_248 = (int *)((int)local_248 + 1);
        } while (local_248 < *(int **)((int)local_240 + 0x4c));
      }
      uVar10 = 0;
      if (*(int *)((int)local_240 + 0x50) != 0) {
        uStack_234 = 3;
        pvVar15 = local_240;
        do {
          puVar6 = (undefined4 *)(*(int *)((int)pvVar15 + 0x58) + uVar10 * 8);
          local_238 = *puVar6;
          local_230 = puVar6[1];
          uStack_22c = 0;
          puVar7 = puVar16;
          if (puVar16 == (undefined8 *)(iVar9 * 0x10 + local_190)) {
            uVar8 = ((uint)(iVar9 * 3) >> 1) + 1;
            if (iVar9 == 0) {
              uVar8 = 1;
            }
            FUN_00587b60(uVar8);
            pvVar15 = local_240;
            iVar9 = local_188;
            puVar7 = local_18c;
          }
          puVar16 = puVar7 + 2;
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = CONCAT44(uStack_234,local_238);
            *(undefined4 *)(puVar7 + 1) = local_230;
            *(undefined4 *)((int)puVar7 + 0xc) = uStack_22c;
          }
          uVar10 = uVar10 + 1;
          local_18c = puVar16;
        } while (uVar10 < *(uint *)((int)pvVar15 + 0x50));
      }
      FUN_00586030(param_1,&local_208);
      iVar9 = local_180;
      if (local_180 != 0) {
        bVar19 = DAT_007a0b9c != 0;
        if (bVar19) {
          EnterCriticalSection(DAT_007abfa0);
        }
        bVar20 = DAT_007a0b9c != 0;
        if (bVar20) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar6 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar6,(int *)&local_24c,iVar9);
        if (bVar20) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_24c + 0x30))(iVar9);
        local_24c = (int *)0x0;
        FUN_00574ba0();
        if (bVar19) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      iVar9 = local_190;
      if (local_190 != 0) {
        bVar19 = DAT_007a0b9c != 0;
        if (bVar19) {
          EnterCriticalSection(DAT_007abfa0);
        }
        bVar20 = DAT_007a0b9c != 0;
        if (bVar20) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar6 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar6,(int *)&local_244,iVar9);
        if (bVar20) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_244 + 0x30))(iVar9);
        local_244 = (int *)0x0;
        FUN_00574ba0();
        if (bVar19) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      local_250 = local_250 + 1;
    } while (local_250 < local_254);
  }
  if (((local_254 != 0) && (iVar9 = *(int *)(param_1 + 0x16c), *(int *)(iVar9 + 0xe4) == 0)) &&
     (iVar9 = Ordinal_70(local_254,*(undefined4 *)(iVar9 + 0x138),*(undefined4 *)(iVar9 + 0x148),
                         *(undefined4 *)(iVar9 + 0x158),0,0,0,8,0x8000,0,0,iVar9 + 0x168),
     iVar9 == 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x130) = 1;
  }
LAB_0058d1eb:
  if (*(int *)(*(int *)(param_1 + 0x16c) + 0x130) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 300) = 1;
  }
  return;
}

