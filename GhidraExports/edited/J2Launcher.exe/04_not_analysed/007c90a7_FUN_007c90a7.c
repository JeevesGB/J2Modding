// FUN_007c90a7 at 007c90a7

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x007c9e92) */

int FUN_007c90a7(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  FILE *_File;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  wchar_t *pwVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  wchar_t *pwVar15;
  bool bVar16;
  longlong lVar17;
  undefined4 *local_1ec;
  uint local_1e0;
  wchar_t local_1dc [2];
  undefined4 *local_1d8;
  int local_1d4;
  byte local_1d0;
  undefined1 local_1cf;
  undefined1 *local_1cc;
  uint local_1c8;
  int local_1c4;
  int local_1c0;
  wchar_t *local_1bc;
  byte local_1b5;
  undefined8 local_1b4;
  int local_1ac;
  byte local_1a5;
  int local_1a4;
  byte *local_1a0;
  char local_19b;
  char local_19a;
  char local_199;
  FILE *local_198;
  uint local_194;
  char local_18f;
  char local_18e;
  char local_18d;
  int local_18c;
  int local_188;
  char local_181;
  char local_180;
  char local_17f [351];
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c8f0a0;
  uStack_c = 0x7c90b6;
  local_20 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  local_198 = param_1;
  local_1a0 = param_2;
  local_1d8 = param_3;
  local_1cc = (undefined1 *)0x0;
  local_1bc = (wchar_t *)0x0;
  local_194 = 0;
  local_199 = '\0';
  local_188 = 0;
  local_1c4 = 0;
  pbVar12 = local_1a0;
LAB_007c910f:
  do {
    local_1a0 = pbVar12;
    if (*local_1a0 == 0) {
LAB_007c9e89:
      if ((local_194 == 0xffffffff) && ((local_1c4 == 0 && (local_199 == '\0')))) {
        local_1c4 = -1;
      }
      return local_1c4;
    }
    iVar3 = _isspace((uint)*local_1a0);
    pbVar12 = local_1a0;
    if (iVar3 == 0) {
      if (*local_1a0 == 0x25) {
        iVar3 = 0;
        local_1ac = 0;
        local_1a5 = 0;
        local_1a4 = 0;
        local_1c0 = 0;
        local_18c = 0;
        local_1b5 = 0;
        local_19b = '\0';
        local_18e = '\0';
        local_181 = '\0';
        local_19a = '\0';
        local_18d = '\0';
        local_18f = '\x01';
        local_1d4 = 0;
        do {
          pbVar13 = pbVar12 + 1;
          uVar7 = (uint)*pbVar13;
          iVar4 = _isdigit(uVar7);
          pbVar14 = pbVar13;
          if (iVar4 == 0) {
            if (uVar7 < 0x4f) {
              if (uVar7 != 0x4e) {
                if (uVar7 == 0x2a) {
                  local_18e = local_18e + '\x01';
                }
                else if (uVar7 != 0x46) {
                  if (uVar7 == 0x49) {
                    bVar6 = pbVar12[2];
                    if ((bVar6 == 0x36) && (pbVar12[3] == 0x34)) {
                      local_1d4 = local_1d4 + 1;
                      local_1b4 = 0;
                      pbVar14 = pbVar12 + 3;
                    }
                    else if (((bVar6 != 0x33) || (pbVar14 = pbVar12 + 3, *pbVar14 != 0x32)) &&
                            ((((pbVar14 = pbVar13, bVar6 != 100 && (bVar6 != 0x69)) &&
                              (bVar6 != 0x6f)) && ((bVar6 != 0x78 && (bVar6 != 0x58))))))
                    goto LAB_007c92a3;
                  }
                  else if (uVar7 == 0x4c) {
                    local_18f = local_18f + '\x01';
                  }
                  else {
LAB_007c92a3:
                    local_181 = local_181 + '\x01';
                    pbVar14 = pbVar13;
                  }
                }
              }
            }
            else if (uVar7 == 0x68) {
              local_18f = local_18f + -1;
              local_18d = local_18d + -1;
            }
            else {
              if (uVar7 == 0x6c) {
                local_18f = local_18f + '\x01';
              }
              else if (uVar7 != 0x77) goto LAB_007c92a3;
              local_18d = local_18d + '\x01';
            }
          }
          else {
            local_1c0 = local_1c0 + 1;
            iVar3 = (uVar7 - 0x30) + iVar3 * 10;
          }
          pbVar12 = pbVar14;
        } while (local_181 == '\0');
        if (local_18e == '\0') {
          local_1ec = local_1d8;
          local_1bc = (wchar_t *)*local_1d8;
          local_1d8 = local_1d8 + 1;
        }
        pwVar8 = local_1bc;
        local_181 = '\0';
        if ((local_18d == '\0') && ((*pbVar14 == 0x53 || (local_18d = -1, *pbVar14 == 0x43)))) {
          local_18d = '\x01';
        }
        uVar9 = *pbVar14 | 0x20;
        local_1c8 = uVar9;
        local_1a0 = pbVar14;
        uVar7 = local_194;
        local_18c = iVar3;
        lVar17 = local_1b4;
        if (uVar9 != 0x6e) {
          if ((uVar9 == 99) || (uVar9 == 0x7b)) {
            local_188 = local_188 + 1;
            uVar7 = __inc();
            lVar17 = local_1b4;
          }
          else {
            do {
              local_188 = local_188 + 1;
              uVar7 = __inc();
              iVar3 = _isspace(uVar7);
              uVar9 = local_1c8;
              lVar17 = local_1b4;
            } while (iVar3 != 0);
          }
        }
        local_194 = uVar7;
        _File = local_198;
        uVar7 = local_194;
        if ((local_1c0 != 0) && (local_18c == 0)) {
LAB_007c9e4a:
          if (uVar7 != 0xffffffff) {
            local_1b4 = lVar17;
            FID_conflict__ungetc(local_194,local_198);
          }
          goto LAB_007c9e89;
        }
        local_1b4 = lVar17;
        if ((int)uVar9 < 0x70) {
          if (uVar9 == 0x6f) {
LAB_007c9ab3:
            if (local_194 == 0x2d) {
              local_19b = '\x01';
            }
            else if (local_194 != 0x2b) goto LAB_007c9afa;
            local_18c = local_18c + -1;
            if ((local_18c == 0) && (local_1c0 != 0)) {
              local_181 = '\x01';
            }
            else {
              local_188 = local_188 + 1;
              local_194 = __inc();
            }
            goto LAB_007c9afa;
          }
          if (uVar9 != 99) {
            if (uVar9 == 100) goto LAB_007c9ab3;
            if ((int)uVar9 < 0x65) {
LAB_007c97ae:
              if (*pbVar14 != local_194) goto LAB_007c9e4a;
              local_199 = local_199 + -1;
              local_1a0 = pbVar14;
              if (local_18e == '\0') {
                local_1d8 = local_1ec;
              }
              goto LAB_007c9627;
            }
            if (0x67 < (int)uVar9) {
              if (uVar9 == 0x69) {
                uVar9 = 100;
                goto LAB_007c93ff;
              }
              if (uVar9 != 0x6e) goto LAB_007c97ae;
              iVar3 = local_188;
              local_1a0 = pbVar14;
              if (local_18e != '\0') goto LAB_007c9627;
              goto LAB_007c9da7;
            }
            pcVar10 = &local_180;
            if (local_194 == 0x2d) {
              local_180 = '-';
              pcVar10 = local_17f;
LAB_007c943e:
              local_18c = local_18c + -1;
              local_188 = local_188 + 1;
              local_194 = __inc();
              lVar17 = local_1b4;
            }
            else if (local_194 == 0x2b) goto LAB_007c943e;
            local_1b4 = lVar17;
            if ((local_1c0 == 0) || (0x15d < local_18c)) {
              local_18c = 0x15d;
            }
            while( true ) {
              uVar7 = local_194;
              iVar3 = _isdigit(local_194);
              if ((iVar3 == 0) ||
                 (iVar3 = local_18c + -1, bVar16 = local_18c == 0, local_18c = iVar3, bVar16))
              break;
              local_1a4 = local_1a4 + 1;
              *pcVar10 = (char)uVar7;
              pcVar10 = pcVar10 + 1;
              local_188 = local_188 + 1;
              local_194 = __inc();
            }
            if ((DAT_00ae994c == (char)uVar7) &&
               (iVar3 = local_18c + -1, bVar16 = local_18c != 0, local_18c = iVar3, bVar16)) {
              local_188 = local_188 + 1;
              uVar7 = __inc();
              *pcVar10 = DAT_00ae994c;
              while( true ) {
                pcVar10 = pcVar10 + 1;
                local_194 = uVar7;
                iVar3 = _isdigit(uVar7);
                if ((iVar3 == 0) ||
                   (iVar3 = local_18c + -1, bVar16 = local_18c == 0, local_18c = iVar3, bVar16))
                break;
                local_1a4 = local_1a4 + 1;
                *pcVar10 = (char)uVar7;
                local_188 = local_188 + 1;
                uVar7 = __inc();
              }
            }
            pcVar11 = pcVar10;
            if ((local_1a4 != 0) &&
               (((uVar7 == 0x65 || (uVar7 == 0x45)) &&
                (iVar3 = local_18c + -1, bVar16 = local_18c != 0, local_18c = iVar3, bVar16)))) {
              *pcVar10 = 'e';
              pcVar11 = pcVar10 + 1;
              local_188 = local_188 + 1;
              local_194 = __inc();
              if (local_194 == 0x2d) {
                *pcVar11 = '-';
                pcVar11 = pcVar10 + 2;
LAB_007c957e:
                bVar16 = local_18c != 0;
                local_18c = local_18c + -1;
                if (bVar16) goto LAB_007c95af;
                local_18c = 0;
              }
              else if (local_194 == 0x2b) goto LAB_007c957e;
              while( true ) {
                uVar7 = local_194;
                iVar3 = _isdigit(local_194);
                if ((iVar3 == 0) ||
                   (iVar3 = local_18c + -1, bVar16 = local_18c == 0, local_18c = iVar3, bVar16))
                break;
                local_1a4 = local_1a4 + 1;
                *pcVar11 = (char)uVar7;
                pcVar11 = pcVar11 + 1;
LAB_007c95af:
                local_188 = local_188 + 1;
                local_194 = __inc();
              }
            }
            local_188 = local_188 + -1;
            if (uVar7 != 0xffffffff) {
              FID_conflict__ungetc(uVar7,_File);
            }
            if (local_1a4 != 0) {
              if (local_18e == '\0') {
                local_1c4 = local_1c4 + 1;
                *pcVar11 = '\0';
                (*(code *)PTR___fassign_00ae9d50)(local_18f + -1,local_1bc,&local_180);
              }
              goto LAB_007c9627;
            }
            goto LAB_007c9e89;
          }
          if (local_1c0 == 0) {
            local_1c0 = 1;
            local_18c = local_18c + 1;
          }
LAB_007c964d:
          if ('\0' < local_18d) {
            local_19a = '\x01';
          }
LAB_007c965d:
          local_188 = local_188 + -1;
          pwVar15 = pwVar8;
          if (local_194 != 0xffffffff) {
            FID_conflict__ungetc(local_194,local_198);
          }
          while( true ) {
            if ((local_1c0 != 0) &&
               (iVar3 = local_18c + -1, bVar16 = local_18c == 0, local_18c = iVar3, bVar16))
            goto LAB_007c9a5e;
            local_188 = local_188 + 1;
            local_194 = __inc();
            if ((local_194 == 0xffffffff) ||
               ((bVar6 = (byte)local_194, uVar9 != 99 &&
                (((uVar9 != 0x73 ||
                  (((8 < (int)local_194 && ((int)local_194 < 0xe)) || (local_194 == 0x20)))) &&
                 ((uVar9 != 0x7b ||
                  (uVar9 = local_1c8,
                  ((int)(char)(local_1cc[(int)local_194 >> 3] ^ local_1b5) & 1 << (bVar6 & 7)) == 0)
                  ))))))) break;
            if (local_18e == '\0') {
              if (local_19a == '\0') {
                *(byte *)pwVar8 = bVar6;
                pwVar8 = (wchar_t *)((int)pwVar8 + 1);
                local_1bc = pwVar8;
              }
              else {
                local_1d0 = bVar6;
                if ((PTR_DAT_00ae9c40[(local_194 & 0xff) * 2 + 1] & 0x80) != 0) {
                  local_188 = local_188 + 1;
                  local_1cf = __inc();
                }
                _mbtowc(local_1dc,(char *)&local_1d0,DAT_00ae9948);
                *pwVar8 = local_1dc[0];
                pwVar8 = pwVar8 + 1;
                local_1bc = pwVar8;
              }
            }
            else {
              pwVar15 = (wchar_t *)((int)pwVar15 + 1);
            }
          }
          local_188 = local_188 + -1;
          if (local_194 != 0xffffffff) {
            FID_conflict__ungetc(local_194,local_198);
          }
LAB_007c9a5e:
          if (pwVar15 == pwVar8) goto LAB_007c9e89;
          if ((local_18e == '\0') && (local_1c4 = local_1c4 + 1, local_1c8 != 99)) {
            if (local_19a == '\0') {
              *(byte *)local_1bc = 0;
            }
            else {
              *local_1bc = L'\0';
            }
          }
        }
        else {
          if (uVar9 == 0x70) {
            local_18f = '\x01';
            goto LAB_007c9ab3;
          }
          if (uVar9 == 0x73) goto LAB_007c964d;
          if (uVar9 == 0x75) goto LAB_007c9ab3;
          if (uVar9 != 0x78) {
            if (uVar9 != 0x7b) goto LAB_007c97ae;
            if ('\0' < local_18d) {
              local_19a = '\x01';
            }
            pbVar14 = local_1a0 + 1;
            pbVar12 = pbVar14;
            if (*pbVar14 == 0x5e) {
              pbVar12 = local_1a0 + 2;
              local_1b5 = 0xff;
            }
            if (local_1cc == (undefined1 *)0x0) {
              local_1c = &stack0xfffffe08;
              local_1cc = &stack0xfffffe08;
              local_8 = (undefined *)0xffffffff;
            }
            puVar2 = local_1cc;
            local_1a0 = pbVar14;
            _memset(local_1cc,0,0x20);
            bVar6 = local_1a5;
            if ((local_1c8 == 0x7b) && (*pbVar12 == 0x5d)) {
              puVar2[0xb] = 0x20;
              pbVar12 = pbVar12 + 1;
              bVar6 = 0x5d;
            }
            while (bVar5 = *pbVar12, bVar5 != 0x5d) {
              if (((bVar5 == 0x2d) && (bVar6 != 0)) && (bVar1 = pbVar12[1], bVar1 != 0x5d)) {
                bVar5 = bVar1;
                if (bVar6 < bVar1) {
                  bVar5 = bVar6;
                  bVar6 = bVar1;
                }
                if (bVar5 <= bVar6) {
                  uVar7 = (uint)bVar5;
                  local_1e0 = (uint)(byte)((bVar6 - bVar5) + 1);
                  do {
                    puVar2[uVar7 >> 3] = puVar2[uVar7 >> 3] | '\x01' << ((byte)uVar7 & 7);
                    uVar7 = uVar7 + 1;
                    local_1e0 = local_1e0 - 1;
                  } while (local_1e0 != 0);
                }
                pbVar12 = pbVar12 + 2;
                bVar6 = 0;
              }
              else {
                local_1a5 = bVar5;
                puVar2[bVar5 >> 3] = puVar2[bVar5 >> 3] | '\x01' << (bVar5 & 7);
                pbVar12 = pbVar12 + 1;
                bVar6 = local_1a5;
              }
            }
            pwVar8 = local_1bc;
            uVar9 = local_1c8;
            if (local_1c8 == 0x7b) {
              local_1a0 = pbVar12;
            }
            goto LAB_007c965d;
          }
LAB_007c93ff:
          if (local_194 == 0x2d) {
            local_19b = '\x01';
LAB_007c994c:
            local_18c = local_18c + -1;
            if ((local_18c == 0) && (local_1c0 != 0)) {
              local_181 = '\x01';
            }
            else {
              local_188 = local_188 + 1;
              local_194 = __inc();
              lVar17 = local_1b4;
            }
          }
          else if (local_194 == 0x2b) goto LAB_007c994c;
          local_1b4 = lVar17;
          if (local_194 == 0x30) {
            local_188 = local_188 + 1;
            local_194 = __inc();
            if (((char)local_194 == 'x') || ((char)local_194 == 'X')) {
              local_188 = local_188 + 1;
              local_194 = __inc();
              if ((local_1c0 != 0) && (local_18c = local_18c + -2, local_18c < 1)) {
                local_181 = local_181 + '\x01';
              }
              uVar9 = 0x78;
            }
            else {
              local_1a4 = 1;
              if (uVar9 == 0x78) {
                local_188 = local_188 + -1;
                if (local_194 != 0xffffffff) {
                  FID_conflict__ungetc(local_194,local_198);
                }
                local_194 = 0x30;
              }
              else {
                if ((local_1c0 != 0) && (local_18c = local_18c + -1, local_18c == 0)) {
                  local_181 = local_181 + '\x01';
                }
                uVar9 = 0x6f;
              }
            }
          }
LAB_007c9afa:
          uVar7 = local_194;
          lVar17 = local_1b4;
          if (local_1d4 == 0) {
            while (local_181 == '\0') {
              local_1b4 = lVar17;
              if ((uVar9 == 0x78) || (uVar9 == 0x70)) {
                iVar3 = _isxdigit(uVar7);
                if (iVar3 != 0) {
                  local_1ac = local_1ac << 4;
                  iVar3 = _isdigit(uVar7);
                  if (iVar3 == 0) {
                    uVar7 = (uVar7 & 0xffffffdf) - 7;
                  }
                  goto LAB_007c9ce0;
                }
LAB_007c9cda:
                local_181 = local_181 + '\x01';
              }
              else {
                iVar3 = _isdigit(uVar7);
                if (iVar3 == 0) goto LAB_007c9cda;
                if (uVar9 == 0x6f) {
                  if (0x37 < (int)uVar7) goto LAB_007c9cda;
                  local_1ac = local_1ac << 3;
                }
                else {
                  local_1ac = local_1ac * 10;
                }
              }
LAB_007c9ce0:
              lVar17 = local_1b4;
              if (local_181 == '\0') {
                local_1a4 = local_1a4 + 1;
                local_1ac = local_1ac + -0x30 + uVar7;
                if ((local_1c0 == 0) || (local_18c = local_18c + -1, local_18c != 0)) {
                  local_188 = local_188 + 1;
                  uVar7 = __inc();
                  lVar17 = local_1b4;
                }
                else {
                  local_181 = '\x01';
                }
              }
              else {
                local_188 = local_188 + -1;
                if (uVar7 != 0xffffffff) {
                  FID_conflict__ungetc(uVar7,local_198);
                  lVar17 = local_1b4;
                }
              }
            }
            local_194 = uVar7;
            if (local_19b != '\0') {
              local_1ac = -local_1ac;
            }
          }
          else {
            while (local_181 == '\0') {
              local_1b4 = lVar17;
              if ((uVar9 == 0x78) || (uVar9 == 0x70)) {
                iVar3 = _isxdigit(uVar7);
                if (iVar3 != 0) {
                  local_1b4 = local_1b4 << 4;
                  iVar3 = _isdigit(uVar7);
                  if (iVar3 == 0) {
                    uVar7 = (uVar7 & 0xffffffdf) - 7;
                  }
                  goto LAB_007c9bc2;
                }
LAB_007c9bbc:
                local_181 = local_181 + '\x01';
              }
              else {
                iVar3 = _isdigit(uVar7);
                if (iVar3 == 0) goto LAB_007c9bbc;
                if (uVar9 == 0x6f) {
                  if (0x37 < (int)uVar7) goto LAB_007c9bbc;
                  local_1b4 = local_1b4 << 3;
                }
                else {
                  lVar17 = __allmul(local_1b4,10,0);
                  local_1b4 = lVar17;
                }
              }
LAB_007c9bc2:
              if (local_181 == '\0') {
                local_1a4 = local_1a4 + 1;
                if ((local_1c0 == 0) || (local_18c = local_18c + -1, local_18c != 0)) {
                  local_188 = local_188 + 1;
                  local_1b4 = local_1b4 + (int)(uVar7 - 0x30);
                  uVar7 = __inc();
                  lVar17 = local_1b4;
                }
                else {
                  local_181 = '\x01';
                  lVar17 = local_1b4 + (int)(uVar7 - 0x30);
                }
              }
              else {
                local_188 = local_188 + -1;
                lVar17 = local_1b4;
                if (uVar7 != 0xffffffff) {
                  FID_conflict__ungetc(uVar7,local_198);
                  lVar17 = local_1b4;
                }
              }
            }
            local_1b4._4_4_ = (int)((ulonglong)lVar17 >> 0x20);
            local_1b4._0_4_ = (int)lVar17;
            local_194 = uVar7;
            if (local_19b != '\0') {
              lVar17 = CONCAT44(-(local_1b4._4_4_ + (uint)((int)local_1b4 != 0)),-(int)local_1b4);
            }
          }
          if (uVar9 == 0x46) {
            local_1a4 = 0;
          }
          if (local_1a4 == 0) goto LAB_007c9e89;
          local_1b4 = lVar17;
          if (local_18e == '\0') {
            local_1c4 = local_1c4 + 1;
            iVar3 = local_1ac;
            pwVar8 = local_1bc;
LAB_007c9da7:
            local_1b4 = lVar17;
            if (local_1d4 == 0) {
              if (local_18f == '\0') {
                *pwVar8 = (wchar_t)iVar3;
              }
              else {
                *(int *)pwVar8 = iVar3;
              }
            }
            else {
              *(longlong *)pwVar8 = lVar17;
            }
          }
        }
LAB_007c9627:
        local_199 = local_199 + '\x01';
        local_1a0 = local_1a0 + 1;
      }
      else {
        local_188 = local_188 + 1;
        uVar7 = __inc();
        pbVar14 = pbVar12 + 1;
        local_1a0 = pbVar14;
        local_194 = uVar7;
        lVar17 = local_1b4;
        if (*pbVar12 != uVar7) goto LAB_007c9e4a;
        if ((PTR_DAT_00ae9c40[(uVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
          local_188 = local_188 + 1;
          uVar9 = __inc();
          local_1a0 = pbVar12 + 2;
          if (*pbVar14 != uVar9) {
            lVar17 = local_1b4;
            if (uVar9 != 0xffffffff) {
              FID_conflict__ungetc(uVar9,local_198);
              lVar17 = local_1b4;
            }
            goto LAB_007c9e4a;
          }
          local_188 = local_188 + -1;
        }
      }
      pbVar12 = local_1a0;
      if ((local_194 == 0xffffffff) && ((*local_1a0 != 0x25 || (local_1a0[1] != 0x6e))))
      goto LAB_007c9e89;
      goto LAB_007c910f;
    }
    local_188 = local_188 + -1;
    do {
      local_188 = local_188 + 1;
      iVar3 = __inc();
      iVar4 = _isspace(iVar3);
    } while (iVar4 != 0);
    pbVar12 = local_1a0;
    if (iVar3 != -1) {
      FID_conflict__ungetc(iVar3,local_198);
      pbVar12 = local_1a0;
    }
    do {
      pbVar12 = pbVar12 + 1;
      iVar3 = _isspace((uint)*pbVar12);
    } while (iVar3 != 0);
  } while( true );
}

