// FUN_00540ee5 at 00540ee5

void FUN_00540ee5(uint *param_1)

{
  float fVar1;
  int iVar2;
  HANDLE pvVar3;
  long lVar4;
  LONG Value;
  DWORD DVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  HANDLE *ppvVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  short *psVar16;
  uint *puVar17;
  bool bVar18;
  wchar_t *pwVar19;
  undefined1 local_ee0 [4];
  undefined1 local_edc [4];
  int local_ed8;
  undefined4 local_ed4;
  DWORD local_ed0;
  uint local_ecc;
  uint *local_ec8;
  HANDLE local_ec4 [7];
  int local_ea8;
  float local_ea4;
  undefined4 local_ea0 [6];
  float local_e88;
  int local_e84;
  uint local_e80;
  short *local_e7c;
  uint local_e78;
  undefined4 local_e74;
  int local_e70;
  float local_e6c;
  int local_e68;
  int local_e64;
  int local_e60;
  int local_e5c;
  uint local_e58;
  uint local_e54;
  LONG *local_e50;
  int local_e4c;
  size_t local_e48;
  void *local_e44;
  uint local_e40;
  uint local_e3c;
  uint local_e38;
  int local_e34;
  undefined4 local_e30;
  uint local_e2c;
  uint local_e28;
  short *local_e24;
  undefined4 local_e20;
  int local_e1c;
  float local_e18;
  uint local_e14;
  undefined1 local_e10 [2288];
  undefined4 local_520;
  undefined1 local_51c [116];
  char local_4a8 [260];
  undefined4 local_3a4;
  undefined1 local_3a0 [4];
  undefined4 local_39c;
  int local_394;
  float local_390;
  int local_30c;
  float local_308;
  undefined4 local_304 [10];
  int local_2dc;
  int local_2d8;
  uint local_184 [2];
  short local_17c [16];
  int local_15c;
  int local_158;
  undefined4 local_150;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  psVar16 = (short *)param_1[1];
  local_ea8 = 0;
  local_ea4 = 0.0;
  puVar9 = local_ea0;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  uVar8 = param_1[2];
  local_ec8 = param_1;
  local_e20 = 1;
  local_e34 = 0;
  local_e68 = 0;
  local_e84 = 0;
  local_e14 = 0;
  local_e5c = 0;
  local_e24 = psVar16;
  local_ed0 = GetTickCount();
  local_e4c = 0;
  local_e28 = 0;
  local_e54 = 0;
  local_e74 = FUN_0054cbf7(0);
  local_e78 = uVar8 & 0x10000;
  local_e80 = (uint)(local_e78 == 0);
  local_e7c = psVar16 + 0x86;
  if (*local_e7c == 0) {
    local_e80 = 0;
  }
  local_e58 = uVar8 & 0x20000;
  local_e3c = uVar8 & 0x800000;
  local_ecc = uVar8 & 0x2000000;
  uVar11 = uVar8 & 0xfd7cffff;
  iVar7 = 7;
  if ((uVar8 & 0x4000000) != 0) {
    local_e14 = 7;
    iVar2 = FUN_00973c94(&local_e1c);
    if ((iVar2 < 0) || (local_e1c == 0 && local_e18 == 0.0)) {
      local_e54 = 1;
      uVar11 = uVar11 | 1;
    }
  }
  local_e2c = uVar11 & 0xfbffffbf;
  ppvVar12 = local_ec4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *ppvVar12 = (HANDLE)0x0;
    ppvVar12 = ppvVar12 + 1;
  }
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  if ((pvVar3 == (HANDLE)0x0) || (pvVar3 == (HANDLE)0xffffffff)) {
    uVar8 = 0x8007000e;
    goto LAB_005421a9;
  }
  uVar8 = 0;
  local_ec4[3] = pvVar3;
  memset(local_184,0,0x17c);
  memset(local_e10,0,0x8f0);
  psVar16 = local_e24;
  if (local_e3c == 0) {
    uVar8 = FUN_0053fb6c(local_e24,local_184);
LAB_005410c8:
    uVar11 = uVar8;
    if (-1 < (int)uVar8) goto LAB_005410d2;
LAB_00542024:
    uVar8 = uVar11;
    if (uVar8 == 0x80070003) {
      uVar8 = 0x80151801;
    }
  }
  else {
    if (*(int *)(local_e24 + 0x10) != 0 || *(int *)(local_e24 + 0x12) != 0) {
      uVar8 = FUN_0053c286(local_e20,*(int *)(local_e24 + 0x10),*(int *)(local_e24 + 0x12),local_184
                          );
      goto LAB_005410c8;
    }
LAB_005410d2:
    if (local_17c[0] == 0) {
      if (local_10c[0] != '\0') {
LAB_0054111e:
        if (local_e3c != 0) {
LAB_00541126:
          local_e14 = local_e14 | 0x10;
        }
        if (((local_10c[0] != '\0') || (local_e3c != 0)) && (local_e34 == 0)) {
          psVar16 = local_e24 + 0x14;
          if (*psVar16 == 0) {
            FUN_004d9674(psVar16,0x72,&DAT_004042cc,local_10c);
          }
          uVar8 = FUN_0053fd3d(psVar16,local_e7c,&local_e34);
          if ((int)uVar8 < 0) goto LAB_005421a9;
        }
        goto LAB_00541188;
      }
      if ((*psVar16 == 0) && (psVar16[0x14] == 0)) {
        uVar8 = 0x80070057;
        goto LAB_005421a9;
      }
      local_e84 = 0;
      uVar8 = FID_conflict__StringCchCopyW_12(local_17c,0x10,psVar16);
      if ((((int)uVar8 < 0) ||
          (uVar8 = StringCbPrintfA(local_10c,0x72,"%S",psVar16 + 0x14), (int)uVar8 < 0)) ||
         (uVar8 = FUN_0053c962(1,&local_e20,0,0,local_184,local_e10,0,0,&local_e30),
         psVar16 = local_e24, (int)uVar8 < 0)) goto LAB_005421a9;
      local_e68 = 1;
      piVar13 = (int *)(local_e24 + 0x10);
      do {
        uVar8 = FUN_0053b904(local_e30,piVar13);
      } while (uVar8 == 0x8000000a);
      if (-1 < (int)uVar8) {
        if (local_e58 != 0) {
          memset(local_3a0,0,0x21c);
          local_394 = *piVar13;
          local_390 = *(float *)(psVar16 + 0x12);
          local_3a4 = 1;
          local_39c = 0x14;
          FUN_0097f866(&local_3a4);
        }
        uVar8 = FUN_0053fd3d(local_e24 + 0x14,local_e7c,&local_e34);
        if ((int)uVar8 < 0) goto LAB_005421a9;
        goto LAB_005412d3;
      }
LAB_00541f92:
      if (uVar8 == 0x80070003) {
        uVar8 = 0x80151a02;
      }
    }
    else {
      if (local_10c[0] != '\0') goto LAB_0054111e;
      if (local_e3c != 0) goto LAB_00541126;
      local_e84 = 1;
LAB_00541188:
      iVar7 = FUN_0053b7a2(local_15c,local_158);
      if (((iVar7 == 0) && (local_10c[0] != '\0')) || (local_e3c != 0)) {
LAB_005412d3:
        psVar16 = local_e24;
        if (-1 < (int)uVar8) {
          if ((local_e3c != 0) &&
             (lVar4 = StringCbPrintfA(local_10c,0x72,"%S",local_e24 + 0x14), -1 < lVar4)) {
            local_e1c = 0;
            local_e18 = 0.0;
            iVar7 = FUN_0053bdeb(0,1,&local_e1c);
            if ((-1 < iVar7) &&
               ((*(int *)(psVar16 + 0x10) == local_e1c && (*(float *)(psVar16 + 0x12) == local_e18))
               )) {
              local_ea8 = 0;
              local_ea4 = 0.0;
              FUN_00540bcf(&local_ea8,0x23,0);
            }
          }
          iVar7 = FUN_005382d7(0xfc,0x58003,0,0);
          if (iVar7 != 0x1510f0) {
            uVar8 = FUN_00540bcf(&local_ea8,local_e2c & 0x580000 | 0x80,local_ec4);
            if ((int)uVar8 < 0) goto LAB_005421a9;
            iVar7 = Ordinal_1083(local_ec4,0,1);
            if (iVar7 != 0) {
              uVar8 = FUN_0053853f(local_ec4);
              if (((uVar8 != 0x80151002) && (uVar8 != 0x80151007)) || (local_e58 != 0))
              goto LAB_005421a9;
              local_e4c = 1;
              local_e28 = uVar8;
            }
            uVar8 = FUN_005382d7(0xfc,0x58003,0,0);
            if (uVar8 != 0x1510f0) {
              if (((uVar8 != 0x80151002) && (uVar8 != 0x80151007)) || (local_e58 != 0))
              goto LAB_005421a9;
              local_e4c = 1;
              local_e28 = uVar8;
            }
          }
          local_e1c = *(int *)(local_e24 + 0x10);
          fVar1 = *(float *)(local_e24 + 0x12);
          local_e18 = fVar1;
          if ((local_e2c & 0x40000) != 0) {
            local_184[0] = local_184[0] | 0x20000000;
            local_15c = 0;
            local_158 = 0x99000;
            local_150 = FUN_00973d45();
            uVar8 = FUN_0053c240(local_e20,local_e1c,fVar1,local_184);
            if (-1 < (int)uVar8) {
              local_ea8 = local_e1c;
              local_ea4 = fVar1;
              uVar8 = FUN_00540bcf(&local_ea8,local_e2c,local_ec4);
              uVar11 = Ordinal_1083(local_ec4,0,1);
              if (-1 < (int)uVar8) {
                if (uVar11 == 0) {
                  iVar7 = FUN_005382d7(0xfc,0x58003,0,0);
                  if (iVar7 < 0) {
                    uVar8 = FUN_005382d7(0xfc,0x58003,0,0);
                  }
                  else {
                    uVar11 = FUN_0053c286(local_e20,local_e1c,fVar1,local_184);
                    if ((int)uVar11 < 0) goto LAB_00542024;
                    uVar8 = FUN_004d9674(local_e24,0x10,&DAT_00404374,local_17c);
                    if ((int)uVar8 < 0) goto LAB_005421a9;
                  }
                }
                else {
                  uVar8 = uVar11;
                  if (0 < (int)uVar11) {
                    uVar8 = uVar11 & 0xffff | 0x80070000;
                  }
                }
              }
              goto LAB_00542083;
            }
            goto LAB_00541f92;
          }
          iVar7 = GetAuthStateEx(local_e34,0,&local_ed8,local_ee0,local_edc,0);
          if ((iVar7 < 0) || (local_ed8 == 0x48802)) {
            uVar8 = 0x80151103;
          }
          else {
            local_184[0] = 0;
            uVar8 = FUN_0053c962(0x80000000,&local_e20,local_e1c,fVar1,local_184,local_e10,0,0,
                                 &local_e30);
            if (-1 < (int)uVar8) {
              do {
                uVar8 = FUN_0053b904(local_e30,&local_e1c);
                fVar1 = local_e18;
              } while (uVar8 == 0x8000000a);
              if ((int)uVar8 < 0) goto LAB_00541f92;
              if (local_e58 != 0) {
                memset(local_3a0,0,0x21c);
                local_394 = local_e1c;
                local_3a4 = 1;
                local_39c = 0x18;
                local_390 = fVar1;
                FUN_0097f866(&local_3a4);
              }
              uVar8 = FUN_0053c286(local_e20,local_e1c,fVar1,local_184);
              if ((int)uVar8 < 0) {
                if (uVar8 == 0x80070003) {
                  uVar8 = 0x80151801;
                }
LAB_00542083:
                if ((local_e4c != 0) && (uVar8 != local_e28)) {
                  uVar8 = local_e28;
                }
LAB_00542099:
                uVar11 = uVar8;
                if ((int)uVar8 < 0) {
LAB_0054209d:
                  uVar8 = uVar11;
                  if (uVar11 != 0x80151200) goto LAB_005420b1;
                }
                if (local_e4c == 0) goto LAB_005421a9;
              }
              else {
                local_184[0] = local_184[0] | 0x20000000;
                local_15c = 0;
                local_158 = 0x99000;
                local_150 = FUN_00973d45();
                if ((local_e3c != 0) &&
                   (uVar8 = StringCbPrintfA(local_10c,0x72,"%S",local_e24 + 0x14), (int)uVar8 < 0))
                goto LAB_00542083;
                uVar8 = FUN_0053c240(local_e20,local_e1c,fVar1,local_184);
                if ((int)uVar8 < 0) {
                  if (uVar8 == 0x80070003) {
                    uVar8 = 0x80151a02;
                  }
                  goto LAB_00542083;
                }
                uVar8 = local_e28;
                if (local_e4c != 0) goto LAB_00542083;
                local_ea8 = local_e1c;
                local_ea4 = local_e18;
                local_e28 = FUN_008c9297(0x13);
                FUN_0044fc25();
                uVar8 = local_e2c & 0xf7ffffff;
                uVar14 = local_e2c & 0x8000000;
                local_e2c = uVar8;
                uVar11 = FUN_00540bcf(&local_ea8,uVar8 | 0x1020,local_ec4);
                local_e2c = local_e2c | uVar14;
                if ((int)uVar11 < 0) goto LAB_0054209d;
                uVar8 = Ordinal_1083(local_ec4,0,1);
                if (uVar8 != 0) {
                  uVar11 = FUN_0053853f(local_ec4);
                }
                if ((uVar11 != 0x80151200) &&
                   ((((int)uVar11 < 0 || (uVar8 != 0)) ||
                    (iVar7 = FUN_005382d7(0xfc,0x58003,0,0), iVar7 < 0)))) {
                  iVar7 = FUN_0053c286(local_e20,local_e1c,local_e18,local_184);
                  if (iVar7 < 0) goto LAB_00542024;
                  uVar11 = FUN_0053853f(local_ec4);
                  if (-1 < (int)uVar11) {
                    if (uVar8 == 0) {
                      uVar8 = FUN_005382d7(0xfc,0x58003,0,0);
                    }
                    else if (0 < (int)uVar8) {
                      uVar8 = uVar8 & 0xffff | 0x80070000;
                    }
                    goto LAB_00542099;
                  }
                  goto LAB_0054209d;
                }
                FUN_0044fc25();
                uVar8 = FUN_0053c286(local_e20,local_e1c,local_e18,local_184);
                psVar16 = local_e24;
                if (-1 < (int)uVar8) {
                  local_e64 = local_15c;
                  local_e60 = local_158;
                  uVar11 = FUN_004d9674(local_e24,0x10,&DAT_00404374,local_17c);
                  if ((int)uVar11 < 0) goto LAB_0054209d;
                  local_e50 = (LONG *)0x0;
                  local_30c = 0;
                  local_308 = 0.0;
                  memset(local_304,0,0x180);
                  local_520 = 0;
                  memset(local_51c,0,0x178);
                  local_e70 = 0;
                  local_e6c = 0.0;
                  uVar11 = FUN_0053c410(0,&local_e40);
                  if ((int)uVar11 < 0) goto LAB_0054209d;
                  do {
                    iVar2 = FUN_0053b8c8(local_e40,0,&local_30c,0);
                    fVar1 = local_308;
                    iVar7 = local_30c;
                    if (iVar2 != 0) goto LAB_005418ca;
                  } while (((local_30c == local_e1c) && (local_308 == local_e18)) ||
                          ((local_2dc == 0 && local_2d8 == 0 ||
                           ((local_2dc != local_e64 || (local_2d8 != local_e60))))));
                  puVar9 = local_304;
                  puVar15 = &local_520;
                  for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *puVar15 = *puVar9;
                    puVar9 = puVar9 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  local_e50 = (LONG *)0x1;
                  local_e70 = iVar7;
                  local_e6c = fVar1;
                  psVar16 = local_e24;
LAB_005418ca:
                  FUN_004fe7a5(local_e40);
                  if (local_e50 == (LONG *)0x0) {
                    local_e14 = local_e14 | 8;
                    uVar8 = FUN_005485fa(0,0,0);
                    if ((int)uVar8 < 0) {
                      if (uVar8 == 0x80070003) {
                        uVar8 = 0x80151a04;
                      }
                      local_ea8 = 0;
                      local_ea4 = 0.0;
                      FUN_00540bcf(&local_ea8,0x23,0);
                      goto LAB_00542099;
                    }
                    FUN_0044fc25();
                    local_e48 = 0;
                    uVar8 = FUN_00542ab4(0,0,local_e64,local_e60,0,0x80,&local_e48,&local_e30);
                    bVar18 = uVar8 == 0;
                    if (!bVar18) {
LAB_00541b42:
                      if (!bVar18 && -1 < (int)uVar8) {
                        uVar8 = uVar8 & 0xffff | 0x80070000;
                      }
                      goto LAB_00542099;
                    }
                    local_e44 = (void *)0x0;
                    uVar8 = FUN_00543057(0,local_e48,&local_e44);
                    if ((int)uVar8 < 0) {
LAB_00541b76:
                      FUN_004fe7a5(local_e30);
                      goto LAB_00542099;
                    }
                    do {
                      memset(local_e44,0,local_e48);
                      local_e38 = 0;
                      iVar7 = FUN_00538ebc(local_e30,0,local_e44,local_e48,&local_e38,0);
                      if ((iVar7 == 0) && (local_e38 != 0)) {
                        local_e5c = local_e5c + local_e38;
                      }
                      FUN_0044fc25();
                    } while (local_e38 == 0x80);
                    FUN_004fe7a5(local_e30);
                    FUN_005430c2(local_e44);
                    local_e50 = (LONG *)(psVar16 + 0xa6);
                    InterlockedExchange(local_e50,3);
                    local_e88 = 3.0;
                    if (local_e5c != 0) {
                      iVar7 = local_e5c;
                      FUN_008c9297(0x14);
                      FUN_00452299(iVar7);
                      local_ed4 = FUN_008c9297(0x15);
                      uVar8 = FUN_00542ab4(0,0,local_e64,local_e60,0,local_e5c,&local_e48,&local_e30
                                          );
                      bVar18 = uVar8 == 0;
                      if (!bVar18) goto LAB_00541b42;
                      uVar11 = FUN_00543057(0,local_e48,&local_e44);
                      uVar8 = uVar11;
                      if ((int)uVar11 < 0) goto LAB_00541b76;
                      local_e38 = 0;
                      iVar7 = FUN_00538ebc(local_e30,0,local_e44,local_e48,&local_e38,0);
                      if ((iVar7 == 0) && (local_e38 != 0)) {
                        local_e6c = (float)(int)local_e38;
                        uVar11 = 0;
                        if ((int)local_e38 < 0) {
                          local_e6c = local_e6c + 4.2949673e+09;
                        }
                        local_e6c = 95.0 / local_e6c;
                        local_e54 = 0;
                        if (local_e38 != 0) {
                          local_e60 = 0;
                          do {
                            uVar8 = FUN_005485fa(0,local_e60 + (int)local_e44,0);
                            if (uVar8 != 0) {
                              uVar11 = uVar8;
                              if (0 < (int)uVar8) {
                                uVar11 = uVar8 & 0xffff | 0x80070000;
                              }
                              if (uVar8 == 3) {
                                uVar11 = 0x80151a04;
                              }
                              break;
                            }
                            FUN_0044fc25();
                            local_e88 = local_e6c + local_e88;
                            Value = FUN_0055efc2();
                            InterlockedExchange(local_e50,Value);
                            iVar7 = thunk_FUN_005453b2();
                            if (iVar7 != 0) {
                              uVar11 = 0x80004004;
                              break;
                            }
                            local_e54 = local_e54 + 1;
                            local_e60 = local_e60 + 0xa8;
                          } while (local_e54 < local_e38);
                        }
                      }
                      FUN_0044fc25();
                      FUN_004fe7a5(local_e30);
                      FUN_005430c2(local_e44);
                      if ((int)uVar11 < 0) goto LAB_0054209d;
                    }
                    uVar11 = FUN_0097034e(&local_e34);
                    if ((-1 < (int)uVar11) && (uVar11 = FUN_00973b98(0), -1 < (int)uVar11)) {
                      local_ea8 = 0;
                      local_ea4 = 0.0;
                      FUN_00540bcf(&local_ea8,0x23,0);
                      InterlockedExchange(local_e50,99);
                      FUN_0044fc25();
                      uVar11 = FUN_00973b98(local_e34);
                      fVar1 = local_e18;
                      if (-1 < (int)uVar11) {
                        local_184[0] = local_184[0] & 0x3fffffff;
                        uVar8 = FUN_0053c240(local_e20,local_e1c,local_e18,local_184);
                        if ((int)uVar8 < 0) goto LAB_00541929;
                        local_ea8 = local_e1c;
                        local_ea4 = fVar1;
                        uVar8 = FUN_00540bcf(&local_ea8,local_e2c,local_ec4);
                        if (-1 < (int)uVar8) {
                          uVar11 = Ordinal_1083(local_ec4,0,1);
                          if (uVar11 != 0) {
                            uVar8 = FUN_0053853f(local_ec4);
                            if ((-1 < (int)uVar8) && (uVar8 = uVar11, 0 < (int)uVar11)) {
                              uVar8 = uVar11 & 0xffff | 0x80070000;
                            }
                            if (uVar8 != 0x80151200) goto LAB_005421a9;
                          }
                          FUN_0044fc25();
                          FUN_00540aef(0,0);
                          iVar7 = FUN_0053bc63(local_e1c,local_e18);
                          if (-1 < iVar7) {
                            InterlockedExchange(local_e50,100);
                            FUN_0044fc25();
                            goto LAB_00542099;
                          }
                        }
                        goto LAB_005421a9;
                      }
                    }
                    goto LAB_0054209d;
                  }
                  uVar11 = StringCbPrintfA(local_4a8,0x72,"%S",psVar16 + 0x14);
                  if ((int)uVar11 < 0) goto LAB_0054209d;
                  uVar8 = FUN_0053c240(local_e20,local_e70,local_e6c,&local_520);
                  if (-1 < (int)uVar8) {
                    uVar11 = FUN_0097034e(&local_e34);
                    if ((-1 < (int)uVar11) && (uVar11 = FUN_00973b98(0), -1 < (int)uVar11)) {
                      local_ea8 = 0;
                      local_ea4 = 0.0;
                      FUN_00540bcf(&local_ea8,0x23,0);
                      uVar8 = FUN_0053c2cc(local_e20,local_e1c,local_e18);
                      if ((int)uVar8 < 0) {
                        if (uVar8 == 0x80070003) {
                          uVar8 = 0x80151a03;
                        }
                        goto LAB_005421a9;
                      }
                      *(int *)(psVar16 + 0x10) = local_e70;
                      *(float *)(psVar16 + 0x12) = local_e6c;
                      local_e68 = 0;
                      uVar11 = FUN_00973b98(local_e34);
                      if (-1 < (int)uVar11) goto LAB_005419e0;
                    }
                    goto LAB_0054209d;
                  }
LAB_00541929:
                  if (uVar8 == 0x80070003) {
                    uVar8 = 0x80151a02;
                    goto LAB_005420b1;
                  }
                  goto LAB_00542099;
                }
                if (uVar8 != 0x80070003) goto LAB_00542099;
                uVar8 = 0x80151801;
              }
LAB_005420b1:
              iVar7 = thunk_FUN_005453b2();
              if ((iVar7 == 0) || (local_e4c != 0)) {
                uVar11 = local_184[0] & 0xbfffffff;
                if (uVar8 != 0x80151200) {
                  if (local_e4c == 0) {
                    local_184[0] = local_184[0] & 0x9fffffff;
                    local_15c = 0;
                    local_158 = 0;
                    local_150 = 0;
                  }
                  else {
                    local_184[0] = local_184[0] & 0xbfffffff | 0x80000000;
                  }
                  if (local_e3c != 0) {
                    local_10c[0] = '\0';
                  }
                  uVar11 = local_184[0];
                  if ((local_17c[0] == 0) && (local_10c[0] != '\0')) {
                    FUN_004d9674(local_17c,0x10,&DAT_004042cc,local_10c);
                    uVar11 = local_184[0];
                  }
                }
                local_184[0] = uVar11;
                FUN_0053c240(local_e20,local_e1c,local_e18,local_184);
                puVar10 = local_184;
                puVar17 = &DAT_00a6f084;
                for (iVar7 = 0x5f; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar17 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar17 = puVar17 + 1;
                }
              }
              else {
                FUN_0053ce13(local_e1c,local_e18,local_e68,0);
                local_e68 = 0;
              }
              FUN_00555925(10,uVar8,L"XLive Recovery Failed");
            }
          }
        }
      }
      else {
LAB_005419e0:
        local_ea8 = *(int *)(local_e24 + 0x10);
        local_ea4 = *(float *)(local_e24 + 0x12);
        uVar8 = FUN_00540bcf(&local_ea8,local_e2c,local_ec4);
        if (-1 < (int)uVar8) {
          local_e40 = Ordinal_1083(local_ec4,0,1);
          iVar7 = FUN_0053b7a2(local_15c,local_158);
          if ((iVar7 == 0) || (local_e40 != 0)) {
            uVar8 = FUN_0053853f(local_ec4);
            if ((-1 < (int)uVar8) && (uVar8 = local_e40, 0 < (int)local_e40)) {
              uVar8 = local_e40 & 0xffff | 0x80070000;
            }
          }
          else if (((local_e2c & 1) == 0) &&
                  (uVar8 = FUN_005382d7(0xfc,0x58003,0,0), -1 < (int)uVar8)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d436c();
          }
          if (local_e54 != 0) {
            DAT_00a6f734 = 1;
          }
        }
      }
    }
  }
LAB_005421a9:
  if (local_e34 != 0) {
    if (local_e78 == 0) {
      if (local_e80 == 0) goto LAB_005421e0;
      pwVar19 = L"ps:password";
    }
    else {
      if (local_e58 != 0) goto LAB_005421e0;
      pwVar19 = L"ps:membernameonly";
    }
    PersistCredential(local_e34,pwVar19);
  }
LAB_005421e0:
  if (((((int)uVar8 < 0) && (local_e68 != 0)) && (uVar8 != 0x80151200)) &&
     ((uVar8 != 0x80151002 && (uVar8 != 0x80151007)))) {
    local_ea8 = 0;
    local_ea4 = 0.0;
    FUN_00540bcf(&local_ea8,3,0);
    FUN_0053c2cc(local_e20,*(undefined4 *)(local_e24 + 0x10),*(undefined4 *)(local_e24 + 0x12));
  }
  if ((local_ec4[3] != (HANDLE)0x0) && (local_ec4[3] != (HANDLE)0xffffffff)) {
    Ordinal_5251(local_ec4[3]);
  }
  if ((int)uVar8 < 0) {
    FUN_00555925(10,uVar8,L"XLive Logon Failed");
  }
  if (local_e84 == 0) {
    FUN_0054c250(0x2f,1);
    uVar11 = 0;
    if ((int)uVar8 < 0) {
      FUN_0054c250(0x30,1);
      local_e14 = local_e14 | 0x800;
      uVar11 = uVar8;
    }
    else {
      iVar7 = Ordinal_5324();
      if (iVar7 == 1) {
        local_e14 = local_e14 | 0x100;
      }
      else if (iVar7 == 2) {
        local_e14 = local_e14 | 0x200;
      }
      else if (iVar7 == 3) {
        local_e14 = local_e14 | 0x400;
      }
    }
    iVar7 = FUN_00973c08(&local_e78);
    if ((-1 < iVar7) && (local_e78 == 3)) {
      local_e14 = local_e14 | 0x40;
    }
    if ((*local_e7c == 0) || (local_e80 != 0)) {
      local_e14 = local_e14 | 3;
    }
    if (local_e58 == 0) {
      local_e14 = local_e14 | 1;
    }
    if (DAT_00a6eaa0 != 0) {
      local_e14 = local_e14 | 0x20;
    }
    DVar5 = GetTickCount();
    FUN_0054ca45(local_e74,0xc0,4,local_e14,DVar5 - local_ed0,local_e5c,uVar11);
  }
  FUN_0054cc52(local_e74);
  puVar10 = local_ec8;
  local_e40 = *local_ec8;
  if (local_ecc != 0) {
    FUN_005430c2(local_ec8[1]);
  }
  puVar10[1] = 0;
  FUN_005430c2(puVar10);
  if (local_e40 != 0) {
    if ((int)uVar8 < 0) {
      uVar6 = 0x65b;
    }
    else {
      uVar6 = 0;
    }
    FUN_00538718(local_e40,uVar6,uVar8,0);
  }
  InterlockedDecrement(&DAT_00a6f738);
  FUN_0045228a();
  return;
}

