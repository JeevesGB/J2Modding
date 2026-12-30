// FUN_0067b8e0 at 0067b8e0

/* WARNING: Removing unreachable block (ram,0x0067c12f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0067b8e0(uint *param_1,int *param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  void *pvVar7;
  code *pcVar8;
  byte bVar9;
  byte bVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  char *pcVar14;
  void *pvVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  LONG LVar21;
  char cVar22;
  uint uVar23;
  float *pfVar24;
  int iVar25;
  uint *puVar26;
  int iVar27;
  undefined4 *local_28;
  uint *local_24;
  int local_1c;
  int local_18;
  
  piVar11 = FUN_00571db0();
  puVar12 = (undefined4 *)FUN_0056e300(0x80,0x10,0,0,piVar11);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    puVar12[0xc] = 0;
    puVar12[0xd] = 0;
    puVar12[0xe] = 0;
    _memset(puVar12 + 0xf,0,0x40);
    *puVar12 = 0x3f800000;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0x3f800000;
    puVar12[6] = 0;
    puVar12[7] = 0;
    puVar12[8] = 0;
    puVar12[9] = 0;
    puVar12[10] = 0x3f800000;
    puVar12[0xb] = 0;
  }
  iVar25 = param_2[0xc];
  if (param_2[0xb] == param_2[10] + iVar25 * 4) {
    uVar13 = ((uint)(iVar25 * 3) >> 1) + 1;
    if (iVar25 == 0) {
      uVar13 = 1;
    }
    FUN_005ceab0(uVar13);
  }
  puVar18 = (undefined4 *)param_2[0xb];
  param_2[0xb] = (int)(puVar18 + 1);
  if (puVar18 != (undefined4 *)0x0) {
    *puVar18 = puVar12;
  }
  local_28 = (undefined4 *)0x0;
  *param_1 = *param_1 + 4;
  piVar11 = (int *)*param_1 + 1;
  pcVar1 = (char *)(*(int *)*param_1 + 1 + (int)piVar11);
  *param_1 = (uint)pcVar1;
  if (((uint)pcVar1 & 3) != 0) {
    *param_1 = (uint)(pcVar1 + (4 - ((uint)pcVar1 & 3)));
  }
  cVar22 = (char)*piVar11;
  pcVar1 = (char *)(puVar12 + 0xf);
  pcVar14 = pcVar1;
  if (cVar22 != '\0') {
    do {
      *pcVar14 = cVar22;
      cVar22 = pcVar14[(int)((int)piVar11 + (1 - (int)pcVar1))];
      pcVar14 = pcVar14 + 1;
    } while (cVar22 != '\0');
  }
  *pcVar14 = '\0';
  puVar18 = (undefined4 *)*param_1;
  *param_1 = (uint)(puVar18 + 4);
  uVar17 = puVar18[1];
  uVar2 = puVar18[2];
  uVar3 = puVar18[3];
  *puVar12 = *puVar18;
  puVar12[1] = uVar17;
  puVar12[2] = uVar2;
  puVar12[3] = uVar3;
  puVar18 = (undefined4 *)*param_1;
  *param_1 = (uint)(puVar18 + 4);
  uVar17 = puVar18[1];
  uVar2 = puVar18[2];
  uVar3 = puVar18[3];
  puVar12[4] = *puVar18;
  puVar12[5] = uVar17;
  puVar12[6] = uVar2;
  puVar12[7] = uVar3;
  puVar18 = (undefined4 *)*param_1;
  *param_1 = (uint)(puVar18 + 4);
  uVar17 = puVar18[1];
  uVar2 = puVar18[2];
  uVar3 = puVar18[3];
  puVar12[8] = *puVar18;
  puVar12[9] = uVar17;
  puVar12[10] = uVar2;
  puVar12[0xb] = uVar3;
  if (*(int *)*param_1 == 0x7000000a) {
    *param_1 = (uint)((int *)*param_1 + 1);
    piVar11 = FUN_00571db0();
    local_28 = (undefined4 *)FUN_0056e300(0x30,0x10,0,0,piVar11);
    if (local_28 == (undefined4 *)0x0) {
      local_28 = (undefined4 *)0x0;
    }
    else {
      _DAT_007a0fbc = _DAT_007a0fbc + 1;
      *local_28 = 0;
      local_28[2] = 0;
      local_28[1] = 0;
      local_28[3] = 0;
      local_28[5] = 0;
      local_28[7] = 0;
      local_28[8] = 0x3f800000;
      local_28[6] = 0;
      local_28[10] = 0;
      local_28[9] = 0;
      local_28[0xb] = 0;
    }
    piVar11 = (int *)*param_1;
    if (*piVar11 == 0x70000005) {
      *param_1 = (uint)(piVar11 + 1);
      uVar13 = piVar11[1];
      *param_1 = (uint)(piVar11 + 2);
      local_28[7] = uVar13;
      if (uVar13 != 0) {
        piVar11 = FUN_00571db0();
        uVar23 = -(uint)((int)((ulonglong)uVar13 * 0x50 >> 0x20) != 0) |
                 (uint)((ulonglong)uVar13 * 0x50);
        local_24 = (uint *)FUN_0056e300(uVar23 + 4 | -(uint)(0xfffffffb < uVar23),0x10,0,0,piVar11);
        if (local_24 == (uint *)0x0) {
          local_24 = (uint *)0x0;
        }
        else {
          *local_24 = uVar13;
          local_24 = local_24 + 1;
          puVar16 = local_24;
          while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
            puVar16[10] = 0x3f800000;
            puVar16[5] = 0x3f800000;
            *puVar16 = 0x3f800000;
            puVar16[8] = 0;
            puVar16[4] = 0;
            puVar16[9] = 0;
            puVar16[1] = 0;
            puVar16[6] = 0;
            puVar16[2] = 0;
            puVar16[0xb] = 0;
            puVar16[7] = 0;
            puVar16[3] = 0;
            puVar16[0xc] = 0;
            puVar16[0xd] = 0;
            puVar16 = puVar16 + 0x14;
          }
        }
        local_1c = 0;
        if (0 < (int)local_28[7]) {
          puVar16 = local_24 + 0x13;
          do {
            uVar23 = *param_1;
            uVar13 = uVar23 + 5 + *(int *)*param_1;
            *param_1 = uVar13;
            if ((uVar13 & 3) != 0) {
              *param_1 = (uVar13 - (uVar13 & 3)) + 4;
            }
            pcVar14 = (char *)(uVar23 + 4);
            do {
              cVar22 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar22 != '\0');
            piVar11 = FUN_00571db0();
            pvVar15 = (void *)FUN_0056e300(pcVar14 + (1 - (uVar23 + 5)),0x10,0,0,piVar11);
            puVar16[-7] = (uint)pvVar15;
            _memcpy(pvVar15,(char *)(uVar23 + 4),(size_t)(pcVar14 + (1 - (uVar23 + 5))));
            puVar26 = (uint *)*param_1;
            *param_1 = (uint)(puVar26 + 6);
            puVar16[-5] = *puVar26;
            puVar16[-4] = puVar26[1];
            puVar16[-3] = puVar26[2];
            puVar16[-2] = puVar26[3];
            puVar16[-1] = puVar26[4];
            *puVar16 = puVar26[5];
            puVar26 = (uint *)*param_1;
            *param_1 = (uint)(puVar26 + 4);
            uVar13 = puVar26[1];
            uVar23 = puVar26[2];
            uVar4 = puVar26[3];
            puVar16[-0x13] = *puVar26;
            puVar16[-0x12] = uVar13;
            puVar16[-0x11] = uVar23;
            puVar16[-0x10] = uVar4;
            puVar26 = (uint *)*param_1;
            *param_1 = (uint)(puVar26 + 4);
            uVar13 = puVar26[1];
            uVar23 = puVar26[2];
            uVar4 = puVar26[3];
            puVar16[-0xf] = *puVar26;
            puVar16[-0xe] = uVar13;
            puVar16[-0xd] = uVar23;
            puVar16[-0xc] = uVar4;
            puVar26 = (uint *)*param_1;
            *param_1 = (uint)(puVar26 + 4);
            uVar13 = puVar26[1];
            uVar23 = puVar26[2];
            uVar4 = puVar26[3];
            puVar16[-0xb] = *puVar26;
            puVar16[-10] = uVar13;
            puVar16[-9] = uVar23;
            puVar16[-8] = uVar4;
            local_1c = local_1c + 1;
            puVar16 = puVar16 + 0x14;
          } while (local_1c < (int)local_28[7]);
        }
        local_28[9] = local_24;
      }
    }
    piVar11 = (int *)*param_1;
    if (*piVar11 == 0x70000007) {
      *param_1 = (uint)(piVar11 + 1);
      uVar13 = piVar11[1];
      *param_1 = (uint)(piVar11 + 2);
      local_28[5] = uVar13;
      piVar11 = FUN_00571db0();
      pvVar15 = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar13 * 0x44 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar13 * 0x44),0x10,0,0,piVar11);
      if (param_4 == 0) {
        uVar23 = *param_1;
        local_24 = (uint *)0x0;
        if (3 < (int)uVar13) {
          iVar25 = (uVar13 - 4 >> 2) + 1;
          local_24 = (uint *)(iVar25 * 4);
          puVar18 = (undefined4 *)((int)pvVar15 + 0x24);
          puVar19 = (undefined4 *)(uVar23 + 0x30);
          do {
            puVar18[-9] = puVar19[-0xc];
            puVar18[-8] = puVar19[-0xb];
            puVar18[-7] = puVar19[-10];
            puVar18[-1] = puVar19[-4];
            *puVar18 = *(undefined4 *)((int)puVar18 + (uVar23 - (int)pvVar15));
            puVar18[1] = puVar19[-2];
            puVar18[2] = puVar19[-1];
            puVar18[3] = *puVar19;
            puVar18[4] = puVar19[1];
            puVar18[5] = puVar19[2];
            *(undefined8 *)(puVar18 + -6) = *(undefined8 *)(puVar19 + -9);
            *(undefined8 *)(puVar18 + -4) = *(undefined8 *)(puVar19 + -7);
            puVar18[-2] = puVar19[-5];
            puVar18[6] = puVar19[3];
            puVar18[7] = puVar19[4];
            puVar18[8] = puVar19[5];
            puVar18[9] = puVar19[6];
            puVar18[10] = puVar19[7];
            puVar18[0x10] = puVar19[0xd];
            puVar18[0x11] = puVar19[0xe];
            puVar18[0x12] = puVar19[0xf];
            puVar18[0x13] = puVar19[0x10];
            puVar18[0x14] = puVar19[0x11];
            puVar18[0x15] = puVar19[0x12];
            puVar18[0x16] = puVar19[0x13];
            *(undefined8 *)(puVar18 + 0xb) = *(undefined8 *)(puVar19 + 8);
            *(undefined8 *)(puVar18 + 0xd) = *(undefined8 *)(puVar19 + 10);
            puVar18[0xf] = puVar19[0xc];
            puVar18[0x17] = puVar19[0x14];
            puVar18[0x18] = puVar19[0x15];
            puVar18[0x19] = puVar19[0x16];
            puVar18[0x1a] = puVar19[0x17];
            puVar18[0x1b] = puVar19[0x18];
            puVar18[0x21] = puVar19[0x1e];
            puVar18[0x22] = puVar19[0x1f];
            puVar18[0x23] = puVar19[0x20];
            puVar18[0x24] = puVar19[0x21];
            puVar18[0x25] = puVar19[0x22];
            puVar18[0x26] = puVar19[0x23];
            puVar18[0x27] = puVar19[0x24];
            *(undefined8 *)(puVar18 + 0x1c) = *(undefined8 *)(puVar19 + 0x19);
            *(undefined8 *)(puVar18 + 0x1e) = *(undefined8 *)(puVar19 + 0x1b);
            puVar18[0x20] = puVar19[0x1d];
            puVar18[0x28] = puVar19[0x25];
            iVar25 = iVar25 + -1;
            puVar18[0x29] = puVar19[0x26];
            puVar18[0x2a] = puVar19[0x27];
            puVar18[0x2b] = puVar19[0x28];
            puVar18[0x2c] = puVar19[0x29];
            puVar18[0x32] = puVar19[0x2f];
            puVar18[0x33] = puVar19[0x30];
            puVar18[0x34] = puVar19[0x31];
            puVar18[0x35] = puVar19[0x32];
            puVar18[0x36] = puVar19[0x33];
            puVar18[0x37] = puVar19[0x34];
            puVar18[0x38] = puVar19[0x35];
            *(undefined8 *)(puVar18 + 0x2d) = *(undefined8 *)(puVar19 + 0x2a);
            uVar17 = puVar19[0x2d];
            puVar18[0x2f] = puVar19[0x2c];
            puVar18[0x30] = uVar17;
            puVar18[0x31] = puVar19[0x2e];
            puVar18[0x39] = puVar19[0x36];
            puVar18[0x3a] = puVar19[0x37];
            puVar18 = puVar18 + 0x44;
            puVar19 = puVar19 + 0x44;
          } while (iVar25 != 0);
        }
        if (local_24 < uVar13) {
          iVar25 = uVar13 - (int)local_24;
          puVar18 = (undefined4 *)((int)local_24 * 0x44 + 0x24 + (int)pvVar15);
          puVar19 = (undefined4 *)(uVar23 + 0x30 + (int)local_24 * 0x44);
          do {
            puVar18[-9] = puVar19[-0xc];
            iVar25 = iVar25 + -1;
            puVar18[-8] = puVar19[-0xb];
            puVar18[-7] = puVar19[-10];
            puVar18[-1] = puVar19[-4];
            *puVar18 = *(undefined4 *)((uVar23 - (int)pvVar15) + -0x44 + (int)(puVar18 + 0x11));
            puVar18[1] = puVar19[-2];
            puVar18[2] = puVar19[-1];
            puVar18[3] = *puVar19;
            puVar18[4] = puVar19[1];
            puVar18[5] = puVar19[2];
            *(undefined8 *)(puVar18 + -6) = *(undefined8 *)(puVar19 + -9);
            uVar17 = puVar19[-6];
            puVar18[-4] = puVar19[-7];
            puVar18[-3] = uVar17;
            puVar18[-2] = puVar19[-5];
            puVar18[6] = puVar19[3];
            puVar18[7] = puVar19[4];
            puVar18 = puVar18 + 0x11;
            puVar19 = puVar19 + 0x11;
          } while (iVar25 != 0);
        }
        *param_1 = *param_1 + uVar13 * 0x44;
      }
      else {
        _memcpy(pvVar15,(void *)*param_1,uVar13 * 0x44);
        *param_1 = *param_1 + uVar13 * 0x44;
      }
      fVar5 = DAT_0078a070;
      bVar9 = 0;
      if (0 < (int)uVar13) {
        puVar16 = (uint *)((int)pvVar15 + 0x38);
        pfVar24 = (float *)((int)pvVar15 + 0x10);
        do {
          bVar10 = fVar5 < ABS(pfVar24[-1]);
          if (fVar5 < ABS(*pfVar24)) {
            bVar10 = bVar10 + 1;
          }
          if (fVar5 < ABS(pfVar24[1])) {
            bVar10 = bVar10 + 1;
          }
          if (fVar5 < ABS(pfVar24[2])) {
            bVar10 = bVar10 + 1;
          }
          if (bVar9 < bVar10) {
            bVar9 = bVar10;
          }
          if ((byte)*puVar16 == 0) {
            uVar23 = 0x7f;
          }
          else {
            uVar23 = (byte)*puVar16 - 1;
          }
          *puVar16 = ((uVar23 << 8 | uVar23) << 8 | uVar23) << 8 | uVar23;
          pfVar24 = pfVar24 + 0x11;
          puVar16 = puVar16 + 0x11;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        if (3 < bVar9) {
          FUN_004320d2();
        }
      }
      local_28[8] = (float)bVar9;
      *param_1 = *param_1 + 4;
      local_24 = *(uint **)*param_1;
      *param_1 = (uint)((uint *)*param_1 + 1);
      local_28[6] = local_24;
      piVar11 = FUN_00571db0();
      uVar13 = -(uint)((int)(ZEXT48(local_24) * 0x14 >> 0x20) != 0) |
               (uint)(ZEXT48(local_24) * 0x14);
      puVar16 = (uint *)FUN_0056e300(uVar13 + 4 | -(uint)(0xfffffffb < uVar13),0x10,0,0,piVar11);
      if (puVar16 == (uint *)0x0) {
        puVar26 = (uint *)0x0;
      }
      else {
        puVar26 = puVar16 + 1;
        *puVar16 = (uint)local_24;
        puVar16 = puVar26;
        uVar13 = (uint)local_24;
        while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[4] = 0;
          puVar16 = puVar16 + 5;
        }
      }
      local_28[0xb] = puVar26;
      if (0 < (int)local_24) {
        iVar25 = 0;
        do {
          uVar17 = *(undefined4 *)*param_1;
          *param_1 = (uint)((undefined4 *)*param_1 + 1);
          *(undefined4 *)(iVar25 + 0x10 + local_28[0xb]) = uVar17;
          puVar16 = (uint *)*param_1;
          uVar13 = *puVar16;
          *param_1 = (uint)(puVar16 + 1);
          uVar23 = puVar16[1];
          *param_1 = (uint)(puVar16 + 2);
          *(uint *)(iVar25 + 0xc + local_28[0xb]) = uVar23;
          *(uint *)(iVar25 + 8 + local_28[0xb]) = uVar13;
          piVar11 = FUN_00571db0();
          uVar17 = FUN_0056e300(-(uint)((int)((ulonglong)uVar13 * 6 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar13 * 6),0x10,0,0,piVar11);
          *(undefined4 *)(iVar25 + 4 + local_28[0xb]) = uVar17;
          _memcpy(*(void **)(iVar25 + 4 + local_28[0xb]),(void *)*param_1,uVar13 * 6);
          if ((*(byte *)(iVar25 + 0x10 + local_28[0xb]) & 1) == 0) {
            *param_1 = *param_1 + uVar13 * 6;
          }
          else {
            *param_1 = *param_1 + uVar13 * 2 + 4;
          }
          uVar13 = *param_1 & 0xf;
          if (uVar13 != 0) {
            *param_1 = (*param_1 - uVar13) + 0x10;
          }
          iVar25 = iVar25 + 0x14;
          local_24 = (uint *)((int)local_24 - 1);
        } while (local_24 != (uint *)0x0);
      }
      local_28[10] = pvVar15;
      param_2[0x10] = param_2[0x10] | 2;
      iVar25 = param_2[4];
      if (param_2[3] == param_2[2] + iVar25 * 4) {
        uVar13 = ((uint)(iVar25 * 3) >> 1) + 1;
        if (iVar25 == 0) {
          uVar13 = 1;
        }
        FUN_005ceab0(uVar13);
      }
      puVar18 = (undefined4 *)param_2[3];
      param_2[3] = (int)(puVar18 + 1);
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = local_28;
      }
    }
    if (local_28[7] == 0) {
      local_28[7] = 1;
      piVar11 = FUN_00571db0();
      puVar18 = (undefined4 *)FUN_0056e300(0x54,0x10,0,0,piVar11);
      if (puVar18 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x0;
      }
      else {
        *puVar18 = 1;
        puVar19 = puVar18 + 1;
        puVar18[0xb] = 0x3f800000;
        puVar18[6] = 0x3f800000;
        *puVar19 = 0x3f800000;
        puVar18[9] = 0;
        puVar18[5] = 0;
        puVar18[10] = 0;
        puVar18[2] = 0;
        puVar18[7] = 0;
        puVar18[3] = 0;
        puVar18[0xc] = 0;
        puVar18[8] = 0;
        puVar18[4] = 0;
        puVar18[0xd] = 0;
        puVar18[0xe] = 0;
      }
      local_28[9] = puVar19;
      puVar19[0xd] = puVar12;
      *(char **)(local_28[9] + 0x30) = pcVar1;
      iVar25 = local_28[9];
      *(undefined4 *)(iVar25 + 0x38) = 0x497423f0;
      *(undefined4 *)(iVar25 + 0x3c) = 0x497423f0;
      *(undefined4 *)(iVar25 + 0x40) = 0x497423f0;
      *(undefined4 *)(iVar25 + 0x44) = 0xc97423f0;
      *(undefined4 *)(iVar25 + 0x48) = 0xc97423f0;
      *(undefined4 *)(iVar25 + 0x4c) = 0xc97423f0;
      puVar18 = (undefined4 *)local_28[9];
      *puVar18 = 0x3f800000;
      puVar18[1] = 0;
      puVar18[2] = 0;
      puVar18[3] = 0;
      puVar18[4] = 0;
      puVar18[5] = 0x3f800000;
      puVar18[6] = 0;
      puVar18[7] = 0;
      puVar18[8] = 0;
      puVar18[9] = 0;
      puVar18[10] = 0x3f800000;
      puVar18[0xb] = 0;
    }
    iVar25 = 0;
    if (0 < (int)local_28[5]) {
      iVar27 = 0;
      do {
        iVar20 = local_28[9];
        fVar5 = *(float *)(local_28[10] + iVar27);
        pfVar24 = (float *)(local_28[10] + iVar27);
        fVar6 = *(float *)(iVar20 + 0x38);
        if (fVar5 <= *(float *)(iVar20 + 0x38)) {
          fVar6 = fVar5;
        }
        *(float *)(iVar20 + 0x38) = fVar6;
        fVar5 = *(float *)(iVar20 + 0x44);
        if (*(float *)(iVar20 + 0x44) <= *pfVar24) {
          fVar5 = *pfVar24;
        }
        *(float *)(iVar20 + 0x44) = fVar5;
        fVar5 = *(float *)(iVar20 + 0x3c);
        if (pfVar24[1] <= *(float *)(iVar20 + 0x3c)) {
          fVar5 = pfVar24[1];
        }
        *(float *)(iVar20 + 0x3c) = fVar5;
        fVar5 = *(float *)(iVar20 + 0x48);
        if (*(float *)(iVar20 + 0x48) <= pfVar24[1]) {
          fVar5 = pfVar24[1];
        }
        *(float *)(iVar20 + 0x48) = fVar5;
        fVar5 = *(float *)(iVar20 + 0x40);
        if (pfVar24[2] <= *(float *)(iVar20 + 0x40)) {
          fVar5 = pfVar24[2];
        }
        *(float *)(iVar20 + 0x40) = fVar5;
        fVar5 = *(float *)(iVar20 + 0x4c);
        if (*(float *)(iVar20 + 0x4c) <= pfVar24[2]) {
          fVar5 = pfVar24[2];
        }
        iVar25 = iVar25 + 1;
        *(float *)(iVar20 + 0x4c) = fVar5;
        iVar27 = iVar27 + 0x44;
      } while (iVar25 < (int)local_28[5]);
    }
  }
  if (*(int *)*param_1 == 0x7000000c) {
    do {
      *param_1 = *param_1 + 4;
      uVar13 = (int)*param_1 + *(int *)*param_1 + 5;
      *param_1 = uVar13;
      if ((uVar13 & 3) != 0) {
        *param_1 = (uVar13 - (uVar13 & 3)) + 4;
      }
      piVar11 = (int *)*param_1;
      iVar25 = *piVar11;
      *param_1 = (uint)(piVar11 + 1);
      iVar27 = piVar11[1];
      piVar11 = piVar11 + 2;
      *param_1 = (uint)piVar11;
      if (((uint)piVar11 & 0xf) != 0) {
        *param_1 = (int)piVar11 + (0x10 - ((uint)piVar11 & 0xf));
      }
      pvVar15 = (void *)*param_1;
      iVar20 = iVar27 * 0xc;
      uVar13 = (int)pvVar15 + iVar20 + 4;
      *param_1 = uVar13;
      if ((uVar13 & 0xf) != 0) {
        *param_1 = (uVar13 - (uVar13 & 0xf)) + 0x10;
      }
      pvVar7 = (void *)*param_1;
      *param_1 = (uint)((int)pvVar7 + iVar20);
      piVar11 = FUN_00571db0();
      iVar20 = FUN_0056e300(0x54,0x10,0,0,piVar11);
      if (iVar20 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = FUN_0068fd70(pvVar15,pvVar7,iVar25,(iVar27 + iVar25) - iVar25);
      }
      iVar25 = local_28[3];
      if (local_28[2] == local_28[1] + iVar25 * 4) {
        uVar13 = ((uint)(iVar25 * 3) >> 1) + 1;
        if (iVar25 == 0) {
          uVar13 = 1;
        }
        FUN_005ceab0(uVar13);
      }
      puVar18 = (undefined4 *)local_28[2];
      local_28[2] = puVar18 + 1;
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = uVar17;
      }
    } while (*(int *)*param_1 == 0x7000000c);
  }
  if ((local_28 != (undefined4 *)0x0) && ((local_28[2] - local_28[1] & 0xfffffffc) != 0)) {
    param_2[0x10] = param_2[0x10] | 4;
  }
  local_18 = *(int *)*param_1;
  *param_1 = (uint)((int *)*param_1 + 1);
  if (0 < local_18) {
    do {
      piVar11 = param_2;
      iVar25 = param_3 + 1;
      iVar27 = param_4;
      if (param_2 != (int *)0x0) {
        InterlockedIncrement(param_2 + 1);
      }
      puVar18 = FUN_0067b8e0(param_1,piVar11,iVar25,iVar27);
      puVar18[0xc] = puVar12;
      if (puVar12[0xd] == 0) {
        puVar12[0xd] = puVar18;
      }
      else {
        puVar18[0xe] = *(undefined4 *)(puVar12[0xd] + 0x38);
        *(undefined4 **)(puVar12[0xd] + 0x38) = puVar18;
      }
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  if (param_2 != (int *)0x0) {
    puVar16 = (uint *)(param_2 + 1);
    uVar13 = InterlockedDecrement((LONG *)puVar16);
    if ((uVar13 & 0x3fff) == 0) {
      if (0x4000 < (uVar13 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      LVar21 = InterlockedExchangeAdd((LONG *)puVar16,-0x4000);
      if ((LVar21 - 0x4000U & 0x7ffffff) == 0) {
        uVar13 = *puVar16;
        pcVar8 = *(code **)(*param_2 + 8);
        *puVar16 = 0xd0d0d0d0;
        (*pcVar8)(~(uVar13 >> 0x1f) & 1);
      }
    }
  }
  return puVar12;
}

