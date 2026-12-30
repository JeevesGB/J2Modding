// FUN_00bb1d78 at 00bb1d78

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00bb2090) */
/* WARNING: Removing unreachable block (ram,0x00bb216c) */
/* WARNING: Removing unreachable block (ram,0x00bb20d5) */
/* WARNING: Removing unreachable block (ram,0x00bb20e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb1d78(short param_1,int param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char cVar13;
  undefined2 uVar14;
  char *pcVar11;
  uint uVar12;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  char *pcVar27;
  undefined4 *puVar28;
  char *pcVar29;
  undefined1 *puVar30;
  undefined4 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined4 *puVar34;
  undefined1 *puVar35;
  int unaff_EBP;
  short *psVar36;
  short *psVar37;
  short *psVar38;
  int iVar39;
  uint uVar40;
  bool bVar41;
  undefined1 *puStack0000001f;
  undefined1 auStack_629 [1504];
  int local_49;
  int local_29;
  undefined1 *local_21;
  undefined1 uStack_1;
  
  iVar8 = _DAT_0000f9bf;
  puStack0000001f = &uStack_1;
  local_21 = auStack_629;
  local_49 = _DAT_0000f9bf + -1;
  local_29 = unaff_EBP + -1;
  puVar20 = (undefined1 *)(_DAT_0000f9bf + -2);
  puVar15 = (undefined1 *)(_DAT_0000f9bf + -2);
  puVar21 = &uStack_1;
  puVar2 = auStack_629;
  if (0 < (short)(((ushort)&uStack_1 & 3) - (param_1 - 4U & 3))) goto LAB_00bb1f86;
  if (param_2 == 0) {
    *(undefined4 *)(_DAT_0000f9bf + -6) = 0xbb1dce;
    puStack0000001f = &uStack_1;
    local_21 = auStack_629;
    puVar5 = (undefined4 *)FUN_00bac5e8();
    *puVar5 = 0;
    *(undefined4 *)(iVar8 + -6) = 0xbb1dd5;
    FUN_00bac5b8();
    _DAT_00000000 = 0x16;
    *(undefined4 *)(iVar8 + 0x1e) = 0;
    *(undefined4 *)(iVar8 + -6) = 0xbb1def;
    FUN_00bac058();
    puVar20 = puVar15;
    puVar21 = puStack0000001f;
    puVar2 = local_21;
    goto LAB_00bb1f86;
  }
  *(undefined4 *)(_DAT_0000f9bf + 0x5f5) = 0;
  *(undefined4 *)(iVar8 + 0x5ec) = 0;
  iVar39 = 0;
  iVar6 = *(int *)(((int)&uStack_1 >> 5) * 8 + 0x12b6c);
  *(int *)(iVar8 + 0x4b) = (int)&uStack_1 >> 5;
  pcVar19 = (char *)(iVar8 + -6);
  *(undefined4 *)(iVar8 + 0x52) = 0;
  iVar10 = iVar6 + 1;
  uVar40 = (uint)*(byte *)(iVar6 + 0x39);
  cVar13 = (char)((char)((uint)&uStack_1 >> 8) * '\x02') >> 1;
  if (((cVar13 == '\x02') || (cVar13 == '\x01')) && (iVar10 = iVar6 + 2, (~(iVar8 - 6U) & 1) == 0))
  {
    *(undefined4 *)(iVar8 + -10) = 0xbb1e56;
    puStack0000001f = &uStack_1;
    local_21 = auStack_629;
    puVar5 = (undefined4 *)FUN_00bac5e8();
    *puVar5 = 0;
    *(undefined4 *)(iVar8 + -10) = 0xbb1e5f;
    FUN_00bac5b8();
    _DAT_00000000 = 0x16;
    *(undefined4 *)(iVar8 + 0x1a) = 0;
    *(undefined4 *)(iVar8 + -10) = 0xbb1e79;
    FUN_00bac058();
  }
  else {
    pcVar19 = (undefined1 *)(iVar8 + -6);
    puVar20 = &uStack_1;
    puVar21 = auStack_629;
    if ((*(byte *)(iVar10 + 9) & 0x20) != 0) {
      *(undefined4 *)(iVar8 + -9) = 0xbb1e96;
      FUN_00bb4b28();
      pcVar19 = (undefined1 *)(iVar8 + -5);
      puVar20 = puStack0000001f;
      puVar21 = local_21;
    }
    local_21 = puVar21;
    puStack0000001f = puVar20;
    *(undefined4 *)(pcVar19 + -4) = 0xbb1e9d;
    iVar8 = FUN_00bb5ac8();
    if (iVar8 == 0) {
      iVar8 = 0x127dd;
LAB_00bb21bd:
      iVar8 = iVar8 + -1;
      iVar6 = *(int *)(iVar8 + uVar40 * 8);
      if ((*(byte *)(iVar6 + 9) & 0x80) == 0) {
        psVar36 = (short *)(param_2 + 1);
        *(undefined4 *)(pcVar19 + 0x1f) = 0;
        pcVar1 = _DAT_00006ea5;
        puVar34 = (undefined4 *)(pcVar19 + -5);
        pcVar19 = pcVar19 + -5;
        *puVar34 = 0xbb24d3;
        iVar8 = (*pcVar1)();
        pcVar1 = _DAT_00006c97;
        if (iVar8 == 0) {
          puVar35 = pcVar19 + -4;
          *(undefined4 *)(pcVar19 + -4) = 0xbb24e9;
          psVar9 = (short *)(*pcVar1)();
          pcVar19 = puVar35 + 1;
        }
        else {
          psVar38 = (short *)(*(int *)(pcVar19 + 0x44) + 1);
          psVar9 = (short *)0x0;
LAB_00bb1f6a:
          psVar36 = (short *)0x0;
          if (psVar38 != (short *)0x0) goto LAB_00bb1f76;
        }
        goto LAB_00bb24f3;
      }
      if (cVar13 == '\0') {
        psVar38 = (short *)(param_2 + 2);
        psVar9 = psVar38;
        if (iVar6 != 0) {
          do {
            pcVar11 = pcVar19 + 0x70;
            uVar40 = 0;
            do {
              iVar8 = uVar40 + 2;
              if (pcVar19 <= (undefined1 *)((int)psVar9 - (int)psVar38)) break;
              sVar3 = *psVar9;
              cVar13 = (char)sVar3 + -1;
              psVar9 = (short *)((int)psVar9 + 1);
              if (cVar13 == '\n') {
                *pcVar11 = '\r';
                pcVar11 = pcVar11 + 1;
                cVar13 = (char)sVar3 + -3;
                iVar8 = uVar40 + 3;
              }
              uVar40 = iVar8 + 1;
              *pcVar11 = cVar13 + -1;
              pcVar11 = pcVar11 + 1;
            } while (uVar40 < 0x400);
            *(short **)(pcVar19 + 0x20) = psVar9;
            pcVar1 = _DAT_00007123;
            puVar26 = (undefined4 *)(pcVar19 + -4);
            pcVar19 = pcVar19 + -4;
            *puVar26 = 0xbb2255;
            iVar8 = (*pcVar1)();
            pcVar1 = _DAT_00006eef;
            if (iVar8 == 0) {
              pcVar27 = pcVar19 + -4;
              pcVar19[-0xffffffff00000004] = -0x6f;
              pcVar19[-0xffffffff00000003] = '\"';
              pcVar19[-0xffffffff00000002] = -0x45;
              pcVar19[-0xffffffff00000001] = '\0';
              psVar9 = (short *)(*pcVar1)();
              pcVar19 = pcVar27 + 1;
              goto LAB_00bb1f6a;
            }
            *(undefined2 *)(pcVar19 + 0x44) = *(undefined2 *)(pcVar19 + 0x44);
            psVar38 = (short *)((int)psVar38 + iVar8 + -3);
            if ((iVar8 + -4 < (int)pcVar11 - (int)(pcVar19 + 0x70)) ||
               (pcVar19 <= (char *)((int)psVar9 + (-1 - (int)psVar38)))) goto LAB_00bb1f6a;
          } while( true );
        }
      }
      else if (cVar13 == '\x02') {
        psVar38 = (short *)(param_2 + 2);
        psVar9 = psVar38;
        if (iVar6 != 0) {
          do {
            psVar36 = (short *)(pcVar19 + 0x70);
            uVar40 = 0;
            do {
              iVar8 = uVar40 + 2;
              if (pcVar19 <= (undefined1 *)((int)psVar9 - (int)psVar38)) break;
              sVar3 = *psVar9;
              sVar4 = sVar3 + -1;
              psVar9 = psVar9 + 1;
              if (sVar4 == 10) {
                *psVar36 = 0xd;
                psVar36 = psVar36 + 1;
                sVar4 = sVar3 + -3;
                iVar8 = uVar40 + 4;
              }
              uVar40 = iVar8 + 2;
              *psVar36 = sVar4 + -1;
              psVar36 = psVar36 + 1;
            } while (uVar40 < 0x3ff);
            *(short **)(pcVar19 + 0x20) = psVar9;
            pcVar1 = _DAT_00007048;
            puVar28 = (undefined4 *)(pcVar19 + -4);
            pcVar19 = pcVar19 + -4;
            *puVar28 = 0xbb2330;
            iVar8 = (*pcVar1)();
            pcVar1 = _DAT_00006e14;
            if (iVar8 == 0) {
              pcVar29 = pcVar19 + -4;
              pcVar19[-0xffffffff00000004] = 'l';
              pcVar19[-0xffffffff00000003] = '#';
              pcVar19[-0xffffffff00000002] = -0x45;
              pcVar19[-0xffffffff00000001] = '\0';
              psVar9 = (short *)(*pcVar1)();
              pcVar19 = pcVar29 + 1;
              goto LAB_00bb1f6a;
            }
            *(undefined2 *)(pcVar19 + 0x44) = *(undefined2 *)(pcVar19 + 0x44);
            psVar38 = (short *)((int)psVar38 + iVar8 + -3);
            if ((iVar8 + -4 < (int)psVar36 - (int)(pcVar19 + 0x70)) ||
               (pcVar19 <= (char *)((int)psVar9 + (-1 - (int)psVar38)))) goto LAB_00bb1f6a;
          } while( true );
        }
      }
      else {
        psVar38 = (short *)(param_2 + 2);
        psVar9 = psVar38;
        if (iVar6 != 0) {
          do {
            psVar36 = (short *)(pcVar19 + 0x480);
            uVar40 = 0;
            do {
              psVar37 = psVar36 + 1;
              if (pcVar19 <= (undefined1 *)((int)psVar9 - (int)psVar38)) break;
              sVar3 = *psVar9;
              sVar4 = sVar3 + -1;
              psVar9 = psVar9 + 1;
              if (sVar4 == 10) {
                *psVar37 = 0xd;
                psVar37 = psVar36 + 2;
                sVar4 = sVar3 + -3;
                uVar40 = uVar40 + 2;
              }
              uVar40 = uVar40 + 2;
              *psVar37 = sVar4 + -1;
              psVar36 = psVar37 + 1;
            } while (uVar40 < 0x152);
            *(undefined4 *)(pcVar19 + 0x38) = 0;
            *(undefined4 *)(pcVar19 + 0x30) = 0;
            *(undefined4 *)(pcVar19 + 0x27) = 0x2ab;
            *(char **)(pcVar19 + 0x20) = pcVar19 + 0x6f;
            pcVar1 = _DAT_00006d68;
            puVar30 = pcVar19 + -4;
            *(undefined4 *)(pcVar19 + -4) = 0xbb2420;
            uVar40 = (*pcVar1)();
            if (puVar30 == (undefined1 *)0xffffffff) {
              puVar33 = (undefined1 *)0xfffffffc;
              uRamfffffffc = 0xbb24b1;
              psVar9 = (short *)(*_DAT_00006ccf)();
              pcVar19 = puVar33 + 1;
              goto LAB_00bb1f6a;
            }
            bVar41 = false;
            uVar12 = 0;
            uVar7 = extraout_ECX_03;
            do {
              psVar38 = (short *)((int)psVar38 + 1);
              *(undefined4 *)(puVar30 + 0x21) = 0;
              pcVar1 = _DAT_00006f05;
              puVar31 = (undefined4 *)(puVar30 + -3);
              puVar30 = puVar30 + -3;
              *puVar31 = 0xbb2473;
              iVar8 = (*pcVar1)();
              pcVar1 = _DAT_00006cf4;
              if (iVar8 == 0) {
                puVar32 = puVar30 + -4;
                *(undefined4 *)(puVar30 + -4) = 0xbb248c;
                psVar9 = (short *)(*pcVar1)();
                pcVar19 = puVar32 + 2;
                puVar20 = puVar32 + 2;
                if (puVar32 != (undefined1 *)0xfffffffe && -2 < (int)(puVar32 + 1))
                goto LAB_00bb1f6a;
                break;
              }
              uVar12 = CONCAT22((short)(uVar12 >> 0x10),
                                (ushort)uVar12 +
                                (ushort)bVar41 * (((ushort)uVar7 & 3) - ((ushort)uVar12 & 3))) +
                       *(int *)(puVar30 + 0x44);
              psVar38 = (short *)((int)psVar38 + *(int *)(puVar30 + 0x44));
              bVar41 = uVar40 < uVar12;
              uVar7 = extraout_ECX_04;
              puVar20 = puVar30 + 1;
            } while ((int)uVar12 < (int)uVar40);
            pcVar19 = puVar20;
            if (pcVar19 <= (undefined1 *)((int)psVar9 - (int)psVar38)) goto LAB_00bb1f6a;
          } while( true );
        }
      }
    }
    else {
      iVar8 = 0x12adb;
      if ((*(byte *)(*(int *)(uVar40 * 8 + 0x12adb) + 8) & 0x80) == 0) goto LAB_00bb21bd;
      *(undefined4 *)(pcVar19 + -4) = 0xbb1ec1;
      FUN_00bacad8();
      pcVar1 = _DAT_000074fe;
      iVar8 = *(int *)(uVar40 * 8 + 0x12ab2);
      cVar13 = '\0';
      puVar16 = (undefined4 *)(pcVar19 + -4);
      pcVar19 = pcVar19 + -4;
      *puVar16 = 0xbb1eea;
      iVar6 = (*pcVar1)();
      pcVar1 = _DAT_000074db;
      if (iVar6 == 0) {
        iVar8 = 0x127cb;
        goto LAB_00bb21bd;
      }
      if (iVar8 == 1) {
        iVar8 = 0x127d4;
        goto LAB_00bb21bd;
      }
      puVar17 = pcVar19 + -4;
      *(undefined4 *)(pcVar19 + -4) = 0xbb1f05;
      uVar7 = (*pcVar1)();
      psVar36 = (short *)(param_2 + 1);
      *(undefined4 *)(puVar17 + 0x4c) = 0;
      *(undefined4 *)(puVar17 + 0x49) = uVar7;
      iVar8 = extraout_ECX + -1;
      if (iVar8 != 0) {
        puVar20 = puVar17 + 2;
        iVar6 = *(int *)(puVar17 + 0x4a);
        psVar38 = psVar36;
        do {
          cVar13 = (char)((uint)psVar36 >> 8);
          uVar14 = (undefined2)((uint)psVar36 >> 0x10);
          if (cVar13 == '\0') {
            psVar37 = (short *)((int)psVar38 + 1);
            iVar6 = 0;
            iVar39 = CONCAT22(uVar14,CONCAT11((char)*psVar36 == -1,(char)psVar36));
            *(undefined4 *)(puVar20 + -4) = 0xbb1f43;
            iVar8 = FUN_00bb6008();
            if (iVar8 == 0) {
              puVar18 = puVar20 + 1;
              *(undefined4 *)(puVar20 + -3) = 0xbb1f5c;
              iVar8 = FUN_00bb5ef8();
              puVar20 = puVar20 + 1;
              puVar21 = puVar18;
              if (iVar8 != -1) {
LAB_00bb1ff9:
                *(undefined1 **)(puVar21 + 0x37) = puVar21 + 0x3e;
                *(undefined1 **)(puVar21 + 0x2f) = puVar21 + 0x3d;
                *(undefined4 *)(puVar21 + 0x27) = 5;
                *(undefined1 **)(puVar21 + 0x1f) = puVar21 + 0x5e;
                pcVar1 = _DAT_00007158;
                psVar36 = (short *)(iVar39 + 1);
                puVar22 = puVar21 + -5;
                *(undefined4 *)(puVar21 + -5) = 0xbb2030;
                iVar39 = (*pcVar1)();
                puVar20 = puVar22 + 1;
                if (puVar22 != (undefined1 *)0xffffffff) {
                  *(undefined4 *)(puVar22 + 0x20) = 0;
                  pcVar1 = _DAT_00007308;
                  puVar20 = puVar22 + -4;
                  *(undefined4 *)(puVar22 + -4) = 0xbb2070;
                  iVar8 = (*pcVar1)();
                  pcVar1 = _DAT_00007000;
                  if (iVar8 == 0) {
                    puVar23 = puVar20 + -4;
                    *(undefined4 *)(puVar20 + -4) = 0xbb2180;
                    psVar9 = (short *)(*pcVar1)();
                    pcVar19 = puVar23 + 1;
                    psVar38 = psVar38 + 1;
                    goto LAB_00bb1f6a;
                  }
                  psVar37 = (short *)((int)(psVar38 + 1) + *(int *)(puVar20 + 0x4c));
                  iVar8 = extraout_ECX_00 + 1;
                  if (iVar39 <= *(int *)(puVar20 + 0x4c)) {
                    puVar20 = puVar20 + 1;
                    psVar37 = (short *)((int)psVar37 + 1);
                    goto LAB_00bb2154;
                  }
                }
              }
            }
            else if (1 < (int)((int)psVar37 + (int)(puVar20 + (-2 - iVar39)))) {
              *(undefined4 *)(puVar20 + -4) = 0xbb1fed;
              iVar8 = FUN_00bb5ef8();
              if (iVar8 != -1) {
                iVar39 = iVar39 + 1;
                puVar21 = puVar20;
                goto LAB_00bb1ff9;
              }
            }
            pcVar19 = puVar20 + 1;
            psVar9 = *(short **)(puVar20 + 0x49);
            psVar38 = psVar37;
            goto LAB_00bb1f6a;
          }
          if ((cVar13 == '\x01') || (cVar13 == '\x02')) {
            psVar38 = (short *)((int)psVar38 + 1);
            iVar6 = 0;
            *(short *)(puVar20 + 0x40) = *psVar36;
            iVar8 = iVar8 + 1;
            psVar36 = (short *)(CONCAT22(uVar14,CONCAT11(iVar8 == 0,(char)psVar36)) + 2);
          }
          cVar13 = (char)((uint)psVar36 >> 8);
          if ((cVar13 == '\x01') || (psVar37 = psVar38, cVar13 == '\x02')) {
            *(undefined4 *)(puVar20 + -4) = 0xbb2124;
            sVar3 = FUN_00bb5b48();
            pcVar1 = _DAT_00006fe4;
            if (sVar3 != *(short *)(puVar20 + 0x40)) {
              puVar25 = puVar20 + -4;
              *(undefined4 *)(puVar20 + -4) = 0xbb219c;
              psVar9 = (short *)(*pcVar1)();
              pcVar19 = puVar25 + 1;
              goto LAB_00bb1f6a;
            }
            psVar37 = psVar38 + 1;
            iVar8 = extraout_ECX_01;
            if (iVar6 != 0) {
              *(undefined2 *)(puVar20 + 0x40) = 0xd;
              *(undefined4 *)(puVar20 + -4) = 0xbb2142;
              sVar3 = FUN_00bb5b48();
              pcVar1 = _DAT_00006ff2;
              if (sVar3 != *(short *)(puVar20 + 0x40)) {
                puVar24 = puVar20 + -4;
                *(undefined4 *)(puVar20 + -4) = 0xbb218e;
                psVar9 = (short *)(*pcVar1)();
                pcVar19 = puVar24 + 1;
                psVar38 = psVar37;
                goto LAB_00bb1f6a;
              }
              psVar37 = (short *)((int)psVar38 + 3);
              iVar8 = extraout_ECX_02;
            }
          }
LAB_00bb2154:
          iVar8 = iVar8 + 2;
          psVar38 = psVar37;
        } while ((undefined1 *)((int)psVar36 - (int)psVar37) < puVar20);
        pcVar19 = puVar20 + 1;
        psVar9 = *(short **)(puVar20 + 0x49);
        goto LAB_00bb1f6a;
      }
      pcVar19 = puVar17 + 2;
      psVar9 = *(short **)(puVar17 + 0x4a);
LAB_00bb24f3:
      psVar38 = (short *)((int)psVar36 + 1);
      if (psVar9 != (short *)0x0) {
        if (psVar9 == (short *)&DAT_00000005) {
          *(undefined4 *)(pcVar19 + -4) = 0xbb2503;
          puVar5 = (undefined4 *)FUN_00bac5b8();
          *puVar5 = 9;
          *(undefined4 *)(pcVar19 + -4) = 0xbb250e;
          puVar5 = (undefined4 *)FUN_00bac5e8();
          pcVar19 = pcVar19 + 1;
          *puVar5 = 5;
        }
        else {
          *(undefined4 *)(pcVar19 + -4) = 0xbb2522;
          FUN_00bac618();
        }
        goto LAB_00bb1f76;
      }
      iVar39 = *(int *)(pcVar19 + 0x57);
      iVar8 = 0x12450;
      pcVar19 = pcVar19 + -1;
    }
    if (((*(byte *)(iVar39 + 8 + *(int *)(iVar8 + (*(int *)(pcVar19 + 0x50) + -1) * 8)) & 0x40) == 0
        ) || ((char)*psVar38 != '\x1a')) {
      *(undefined4 *)(pcVar19 + -4) = 0xbb255c;
      puVar5 = (undefined4 *)FUN_00bac5b8();
      *puVar5 = 0x1c;
      *(undefined4 *)(pcVar19 + -4) = 0xbb2567;
      puVar5 = (undefined4 *)FUN_00bac5e8();
      *puVar5 = 0;
    }
  }
LAB_00bb1f76:
  puVar20 = pcVar19 + -2;
  puVar21 = puStack0000001f;
  puVar2 = local_21;
LAB_00bb1f86:
  local_21 = puVar2;
  puStack0000001f = puVar21;
  *(undefined4 *)(*(int *)(puVar20 + 0x606) + -4) = 0xbb1fc3;
  iVar8 = FUN_00bb7f78();
  return iVar8 + -1;
}

