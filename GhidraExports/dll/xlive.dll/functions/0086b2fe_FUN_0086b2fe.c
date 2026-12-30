// FUN_0086b2fe at 0086b2fe

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086b2fe(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *extraout_ECX;
  char *pcVar10;
  int *extraout_ECX_00;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  int local_d9c;
  undefined4 local_d98 [4];
  undefined4 local_d88 [4];
  undefined4 local_d78;
  undefined4 local_d74;
  byte local_d70 [130];
  char local_cee [128];
  int local_c6e [7];
  undefined2 local_c52;
  undefined2 uStack_c50;
  undefined2 local_c4e;
  undefined4 *puStack_c4c;
  undefined1 *puStack_c48;
  undefined4 *puStack_c44;
  byte *pbStack_c40;
  byte **ppbStack_c3c;
  undefined1 auStack_c38 [2996];
  undefined4 uStack_84;
  undefined4 local_74 [2];
  undefined4 local_6c;
  int local_60;
  undefined4 auStack_5c [8];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  void *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  byte **local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = 0;
  local_18 = 0;
  local_1c = 0;
  local_74[0] = 0;
  uStack_84 = 0x86b32d;
  puStack_c48 = auStack_c38;
  ppbStack_c3c = (byte **)0x0;
  pbStack_c40 = (byte *)0x0;
  puStack_c44 = (undefined4 *)0xbb8;
  puStack_c4c = (undefined4 *)0x86b33b;
  FUN_0086882b();
  ppbStack_c3c = (byte **)&local_18;
  pbStack_c40 = (byte *)0x2c;
  puStack_c44 = (undefined4 *)param_3;
  puStack_c4c = local_74;
  puStack_c48 = (undefined1 *)param_2;
  uStack_c50 = 0xb350;
  local_c4e = 0x86;
  iVar5 = FUN_00868f09();
  if (iVar5 == 0) {
    local_34 = param_1 + 0xa8;
    ppbStack_c3c = *(byte ***)(local_18 + 0xc);
    local_3c = 0x17;
    pbStack_c40 = (byte *)0xd3;
    local_38 = 0x10;
    puStack_c44 = (undefined4 *)0x86b41a;
    local_20 = (byte **)FUN_008684db();
    if (local_20 != (byte **)0x0) {
      ppbStack_c3c = (byte **)0x86b42f;
      uVar6 = FUN_0086991d(local_74,local_20,&local_3c,param_4,&local_d9c);
      if (uVar6 != 0) goto LAB_0086b712;
      *(int *)(param_4 + 0x714) = local_d9c;
      if (-1 < local_d9c) {
        *(undefined4 *)(param_4 + 0x38) = local_d74;
        local_c = (byte *)0x0;
        pcVar10 = local_cee;
        local_14 = 0x20;
        do {
          if (*pcVar10 != '\0') {
            uVar6 = (uint)local_c & 0xffff;
            *(undefined1 *)(param_4 + 0xe5 + uVar6 * 8) = 0;
            *(char *)(param_4 + 0xe4 + uVar6 * 8) = *pcVar10;
            *(undefined2 *)(param_4 + 0xe6 + uVar6 * 8) = *(undefined2 *)(pcVar10 + 1);
            uVar7 = FUN_008685aa(pcVar10[3]);
            local_c = local_c + 1;
            *(undefined4 *)(param_4 + 0xe8 + uVar6 * 8) = uVar7;
            pcVar10 = extraout_ECX;
          }
          pcVar10 = pcVar10 + 4;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        *(short *)(param_4 + 0xe0) = (short)local_c;
        local_c = (byte *)0x0;
        piVar11 = local_c6e;
        local_14 = 4;
        do {
          if (*piVar11 != 0) {
            iVar5 = ((uint)local_c & 0xffff) * 0xc + param_4;
            *(undefined2 *)(iVar5 + 0x1ee) = 0;
            *(int *)(iVar5 + 0x1e4) = *piVar11;
            *(short *)((((uint)local_c & 0xffff) + 0x29) * 0xc + param_4) = (short)piVar11[1];
            uVar14 = FUN_008685aa(*(undefined1 *)((int)piVar11 + 6));
            local_c = local_c + 1;
            *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0x1e8) = (int)uVar14;
            piVar11 = extraout_ECX_00;
          }
          piVar11 = (int *)((int)piVar11 + 7);
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        *(short *)(param_4 + 0xe2) = (short)local_c;
        if ((*(short *)(param_4 + 0xe0) == 0) && ((short)local_c == 0)) {
          *(undefined4 *)(param_4 + 0x714) = 0x80151001;
        }
        local_c = local_d70;
        puVar12 = (undefined4 *)(param_4 + 0x40);
        local_20 = (byte **)0x4;
        piVar11 = &local_d9c;
        do {
          puVar12[1] = piVar11[5];
          *puVar12 = piVar11[1];
          puVar8 = puVar12 + 2;
          local_14 = 8;
          do {
            uVar7 = *(undefined4 *)local_c;
            local_c = local_c + 4;
            *puVar8 = uVar7;
            puVar8 = puVar8 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          puVar12 = puVar12 + 10;
          local_20 = (byte **)((int)local_20 + -1);
          piVar11 = piVar11 + 1;
        } while (local_20 != (byte **)0x0);
        *(undefined4 *)(param_4 + 0x3c) = local_d78;
        *(uint *)(param_4 + 0x214) = CONCAT22(uStack_c50,local_c52);
        puVar12 = (undefined4 *)(param_4 + 0x218);
        puVar8 = (undefined4 *)&local_c4e;
        iVar5 = 4;
        do {
          puVar3 = puVar12 + 1;
          puVar2 = puVar8 + 1;
          *puVar12 = *puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 5);
          puVar12 = (undefined4 *)((int)puVar12 + 5);
          iVar5 = iVar5 + -1;
          *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
        } while (iVar5 != 0);
      }
      local_2c = local_74;
      auStack_5c[local_60] = local_6c;
      local_60 = local_60 + 1;
      puVar1 = (uint *)(param_4 + 0x2ac);
      local_28 = 0;
      *puVar1 = 0;
      local_30 = (void *)0x0;
      iVar5 = FUN_00868e12(local_74,local_18 + 0x1c,0x1d,puVar1,&local_30);
      if (iVar5 == 0) {
        if (*puVar1 < 0x401) {
          memcpy((void *)(param_4 + 0x2b0),local_30,*puVar1);
          FUN_0086891f();
          iVar5 = FUN_0086aacf(local_74,local_18 + 0x48,&local_3c,0x2e,&local_1c);
          if (iVar5 == 0) {
            uVar6 = *(uint *)(param_4 + 0x6b0);
            uVar13 = 0;
            if (uVar6 != 0) {
              piVar11 = (int *)(param_4 + 0x6b4);
              do {
                if (*piVar11 == *(int *)(local_1c + 0x14)) break;
                uVar13 = uVar13 + 1;
                piVar11 = piVar11 + 1;
              } while (uVar13 < uVar6);
            }
            if (((uVar13 != uVar6) && (*(int *)(local_1c + 4) == 0x17)) &&
               (*(int *)(local_1c + 8) == 0x10)) {
              puVar12 = *(undefined4 **)(local_1c + 0xc);
              *(undefined4 *)(param_4 + 0x29c) = *puVar12;
              *(undefined4 *)(param_4 + 0x2a0) = puVar12[1];
              *(undefined4 *)(param_4 + 0x2a4) = puVar12[2];
              *(undefined4 *)(param_4 + 0x2a8) = puVar12[3];
              iVar5 = FUN_00869548(local_18 + 0x14,0x40,param_4 + 0x22c);
              if (iVar5 == 0) {
                pcVar10 = *(char **)(local_18 + 0x10);
                pcVar9 = pcVar10;
                do {
                  cVar4 = *pcVar9;
                  pcVar9 = pcVar9 + 1;
                } while (cVar4 != '\0');
                if ((uint)((int)pcVar9 - (int)(pcVar10 + 1)) < 0x18) {
                  FID_conflict__StringCchCopyA_12(param_4 + 0x26c,0x18,pcVar10);
                  FUN_008685d7(param_4 + 0x30,local_1c + 0x4c,0);
                  FUN_008685d7(param_4 + 0x28,local_1c + 0x3e,0);
                  uVar6 = local_10;
                  goto LAB_0086b712;
                }
              }
            }
          }
          goto LAB_0086b70b;
        }
        local_10 = 0xc000006d;
      }
      else {
        local_10 = 0xc000009a;
      }
      FUN_0086891f();
      uVar6 = local_10;
      goto LAB_0086b712;
    }
  }
  else {
    ppbStack_c3c = &local_c;
    pbStack_c40 = (byte *)0x5;
    puStack_c44 = (undefined4 *)param_3;
    puStack_c4c = local_74;
    puStack_c48 = (undefined1 *)param_2;
    local_c = (byte *)0x0;
    uStack_c50 = 0xb370;
    local_c4e = 0x86;
    iVar5 = FUN_00868f09();
    if (iVar5 == 0) {
      local_10 = *(uint *)(local_c + 0x34) | 0xafff0000;
      uVar6 = *(uint *)(param_4 + 0x6b0);
      uVar13 = uVar6;
      if ((((*local_c & 8) != 0) && (*(int *)(local_c + 0x50) == 4)) &&
         (*(int *)(local_c + 0x54) != 0)) {
        uVar13 = 0;
        if (uVar6 != 0) {
          piVar11 = (int *)(param_4 + 0x6b4);
          do {
            if (*piVar11 == **(int **)(local_c + 0x54)) break;
            uVar13 = uVar13 + 1;
            piVar11 = piVar11 + 1;
          } while (uVar13 < uVar6);
        }
      }
      if (uVar13 != uVar6) {
        uVar6 = local_10;
        if (*(int *)(local_c + 0x34) == 0x25) {
          ppbStack_c3c = *(byte ***)(local_c + 0x30);
          pbStack_c40 = local_c + 0x20;
          puStack_c44 = &local_24;
          puStack_c48 = (undefined1 *)0x86b3e1;
          FUN_008685d7();
          ppbStack_c3c = local_20;
          pbStack_c40 = (byte *)local_24;
          puStack_c44 = (undefined4 *)0x86b3ec;
          FUN_008687da();
          uVar6 = local_10;
        }
        goto LAB_0086b712;
      }
    }
  }
LAB_0086b70b:
  local_10 = 0xc000006d;
  uVar6 = local_10;
LAB_0086b712:
  local_10 = uVar6;
  FUN_0045228a();
  return;
}

