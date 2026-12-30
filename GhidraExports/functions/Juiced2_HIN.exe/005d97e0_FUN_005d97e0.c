// FUN_005d97e0 at 005d97e0

undefined4 FUN_005d97e0(int *param_1)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  char *_Str1;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar9;
  int unaff_EBX;
  uint uVar10;
  uint *puVar11;
  float10 fVar12;
  int *piVar13;
  size_t _Count;
  uint uStack_a64;
  char *local_a60;
  char *pcStack_a5c;
  uint *local_a58 [2];
  int *local_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a20;
  char local_a18 [256];
  int *local_918;
  char acStack_508 [256];
  char local_408 [1028];
  
  piVar13 = (int *)*in_EAX;
  if (piVar13 != (int *)0x0) {
    InterlockedIncrement(piVar13 + 1);
  }
  FUN_005d9430(piVar13);
  iVar2 = FUN_005d94e0(local_408);
  if ((iVar2 == 0) || (iVar2 = FUN_005d9620(extraout_ECX,(int *)local_a58), iVar2 == 0)) {
    if ((local_918 != (int *)0x0) &&
       (uVar3 = InterlockedDecrement(local_918 + 1), (uVar3 & 0x3fff) == 0)) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*local_918 + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  iVar2 = __stricmp((char *)local_a58[0],"Material Program");
  if (iVar2 == 0) {
    pcVar4 = (char *)FUN_005d9780();
    pcVar9 = local_a18;
    do {
      cVar1 = *pcVar4;
      *pcVar9 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_005de490();
    piVar13 = local_a50;
    if (iVar2 != 0) {
      uVar3 = (**(code **)*local_a50)();
      uVar10 = 0;
      uStack_a64 = 0xffffffff;
      if (uVar3 != 0) {
        do {
          iVar2 = (**(code **)(*piVar13 + 4))(uVar10);
          if (iVar2 != 0) {
            iVar2 = (**(code **)(*piVar13 + 4))(uVar10);
            iVar2 = __stricmp(local_a18,*(char **)(iVar2 + 4));
            if (iVar2 == 0) {
              uStack_a64 = uVar10;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar3);
        if (uStack_a64 != 0xffffffff) {
          iVar2 = FUN_005d9380(uStack_a64,param_1);
          if (iVar2 == 0) {
            FUN_0056f0d0();
            FUN_005f8c70();
            return 0;
          }
switchD_005d9eb6_default:
          while( true ) {
            iVar2 = FUN_005d94e0(local_408);
            if ((iVar2 == 0) ||
               (iVar2 = FUN_005d9620(extraout_ECX_00,(int *)local_a58), puVar11 = local_a58[0],
               iVar2 == 0)) {
              piVar13 = (int *)(*(int *)(local_a50[1] + 4) + 4 + (int)local_a50);
              uVar3 = InterlockedDecrement(piVar13 + 1);
              if ((uVar3 & 0x3fff) == 0) {
                if (0x4000 < (uVar3 & 0x7ffc000)) {
                  (**(code **)(*piVar13 + 0xc))();
                }
                FUN_0056f130();
              }
              if ((local_918 != (int *)0x0) &&
                 (uVar3 = InterlockedDecrement(local_918 + 1), (uVar3 & 0x3fff) == 0)) {
                if (0x4000 < (uVar3 & 0x7ffc000)) {
                  (**(code **)(*local_918 + 0xc))();
                }
                FUN_0056f130();
              }
              return 1;
            }
            puVar5 = FUN_006b94b0(local_a58[0],"{effect}");
            if (puVar5 == (uint *)0x0) {
              puVar5 = FUN_006b94b0(puVar11,"{bool} ");
              if (puVar5 == (uint *)0x0) {
                puVar5 = FUN_006b94b0(puVar11,"{int} ");
                if (puVar5 == (uint *)0x0) {
                  puVar5 = FUN_006b94b0(puVar11,"{float} ");
                  if (puVar5 == (uint *)0x0) {
                    puVar5 = FUN_006b94b0(puVar11,"{float2} ");
                    if (puVar5 == (uint *)0x0) {
                      puVar5 = FUN_006b94b0(puVar11,"{vec3} ");
                      if (puVar5 == (uint *)0x0) {
                        puVar5 = FUN_006b94b0(puVar11,"{vec4} ");
                        if (puVar5 == (uint *)0x0) {
                          puVar11 = FUN_006b94b0(puVar11,"{texture} ");
                          if (puVar11 != (uint *)0x0) {
                            FUN_005da210((void *)*param_1,local_a60);
                          }
                        }
                        else {
                          fVar12 = FUN_005d9700(local_a60);
                          fStack_a44 = (float)fVar12;
                          pcVar9 = (char *)FUN_005d97a0();
                          fVar12 = FUN_005d9700(pcVar9);
                          fStack_a40 = (float)fVar12;
                          pcVar9 = (char *)FUN_005d97a0();
                          fVar12 = FUN_005d9700(pcVar9);
                          fStack_a3c = (float)fVar12;
                          local_a60 = (char *)FUN_005d97a0();
                          fVar12 = FUN_005d9700(local_a60);
                          fStack_a38 = (float)fVar12;
                          iVar2 = FUN_005da060(*param_1,(char *)((int)local_a58[0] + 7),1);
                          *(float *)(iVar2 + 0x44) = fStack_a44;
                          *(undefined4 *)(iVar2 + 0x40) = 4;
                          *(float *)(iVar2 + 0x48) = fStack_a40;
                          *(float *)(iVar2 + 0x4c) = fStack_a3c;
                          *(float *)(iVar2 + 0x50) = fStack_a38;
                        }
                      }
                      else {
                        fVar12 = FUN_005d9700(local_a60);
                        fStack_a34 = (float)fVar12;
                        pcVar9 = (char *)FUN_005d97a0();
                        fVar12 = FUN_005d9700(pcVar9);
                        fStack_a30 = (float)fVar12;
                        local_a60 = (char *)FUN_005d97a0();
                        fVar12 = FUN_005d9700(local_a60);
                        fStack_a2c = (float)fVar12;
                        iVar2 = FUN_005da060(*param_1,(char *)((int)local_a58[0] + 7),1);
                        *(float *)(iVar2 + 0x44) = fStack_a34;
                        *(undefined4 *)(iVar2 + 0x40) = 3;
                        *(float *)(iVar2 + 0x48) = fStack_a30;
                        *(float *)(iVar2 + 0x4c) = fStack_a2c;
                      }
                    }
                    else {
                      fVar12 = FUN_005d9700(local_a60);
                      fStack_a4c = (float)fVar12;
                      local_a60 = (char *)FUN_005d97a0();
                      fVar12 = FUN_005d9700(local_a60);
                      fStack_a48 = (float)fVar12;
                      iVar2 = FUN_005da060(*param_1,(char *)((int)local_a58[0] + 9),1);
                      *(float *)(iVar2 + 0x44) = fStack_a4c;
                      *(undefined4 *)(iVar2 + 0x40) = 6;
                      *(float *)(iVar2 + 0x48) = fStack_a48;
                    }
                  }
                  else {
                    fVar12 = FUN_005d9700(local_a60);
                    pcStack_a5c = (char *)(float)fVar12;
                    iVar2 = FUN_005da060(*param_1,(char *)(local_a58[0] + 2),1);
                    *(char **)(iVar2 + 0x44) = pcStack_a5c;
                    *(undefined4 *)(iVar2 + 0x40) = 2;
                  }
                }
                else {
                  uVar6 = FUN_005d96c0(local_a60);
                  iVar2 = FUN_005da060(*param_1,(char *)((int)local_a58[0] + 6),1);
                  *(undefined4 *)(iVar2 + 0x40) = 1;
                  *(undefined4 *)(iVar2 + 0x44) = uVar6;
                }
              }
              else {
                uVar6 = FUN_005d9740(local_a60);
                iVar2 = FUN_005da060(*param_1,(char *)((int)local_a58[0] + 7),1);
                *(undefined4 *)(iVar2 + 0x40) = 0;
                *(undefined4 *)(iVar2 + 0x44) = uVar6;
              }
            }
            else {
              FUN_005da180(local_a60);
            }
            pcVar9 = local_a60;
            uVar3 = 0;
            iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
            if (*(int *)(iVar2 + 0xc) != 0) break;
LAB_005d9d0b:
            local_a58[0] = (uint *)0x0;
            iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
            if (*(int *)(iVar2 + 0x14) != 0) {
              do {
                iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
                iVar2 = __stricmp(pcStack_a5c,*(char **)(*(int *)(iVar2 + 0x18) + 4 + unaff_EBX));
                if (iVar2 == 0) {
                  cVar1 = *pcVar9;
                  pcVar4 = pcVar9;
                  while (((cVar1 != '\n' && (*pcVar4 != '\r')) && (*pcVar4 != '\0'))) {
                    pcVar4 = pcVar4 + 1;
                    cVar1 = *pcVar4;
                  }
                  *pcVar4 = '\0';
                  pcVar4 = _strrchr(pcVar9,0x5c);
                  if ((pcVar4 != (char *)0x0) ||
                     (pcVar4 = _strrchr(pcVar9,0x2f), _Str1 = pcVar9, pcVar4 != (char *)0x0)) {
                    _Str1 = pcVar4 + 1;
                  }
                  iVar2 = __stricmp(_Str1,"(null)");
                  if (iVar2 != 0) {
                    pcVar4 = _Str1;
                    do {
                      cVar1 = *pcVar4;
                      pcVar4 = pcVar4 + 1;
                    } while (cVar1 != '\0');
                    if (pcVar4 != _Str1 + 1) {
                      pcVar4 = _Str1;
                      do {
                        cVar1 = *pcVar4;
                        pcVar4 = pcVar4 + 1;
                      } while (cVar1 != '\0');
                      if (DAT_007a0be0 == 0) {
                        FUN_005737c0();
                      }
                      puVar7 = FUN_00573720();
                      local_a60 = (char *)FUN_0056e300(pcVar4 + (1 - (int)(_Str1 + 1)),0x10,0,0,
                                                       (undefined4 *)(puVar7 + 8));
                      iVar2 = (int)local_a60 - (int)_Str1;
                      do {
                        cVar1 = *_Str1;
                        _Str1[iVar2] = cVar1;
                        _Str1 = _Str1 + 1;
                      } while (cVar1 != '\0');
                      pcVar4 = _strrchr(local_a60,0x2e);
                      if (pcVar4 != (char *)0x0) {
                        *pcVar4 = '\0';
                      }
                      FUN_005d9270(local_a60);
                      FUN_0056e3b0((int)local_a60);
                    }
                  }
                }
                unaff_EBX = unaff_EBX + 0xc;
                puVar11 = (uint *)((int)local_a58[0] + 1);
                local_a58[0] = puVar11;
                iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
              } while (puVar11 < *(uint **)(iVar2 + 0x14));
            }
          }
          local_a58[0] = (uint *)0x0;
          do {
            iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
            __stricmp(local_a60,*(char **)(pcStack_a5c + *(int *)(iVar2 + 0x10) + 8));
            pcStack_a5c = pcStack_a5c + 0x10;
            uVar3 = uVar3 + 1;
            iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
          } while (uVar3 < *(uint *)(iVar2 + 0xc));
          if (unaff_EBX == -1) goto LAB_005d9d0b;
          iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 4))(*(undefined4 *)(*param_1 + 4));
          switch(*(undefined4 *)(*(int *)(iVar2 + 0x10) + 4 + unaff_EBX * 0x10)) {
          case 1:
            pcStack_a5c = (char *)FUN_005d96c0(local_a60);
            break;
          case 2:
          case 3:
            fVar12 = FUN_005d9700(local_a60);
            pcStack_a5c = (char *)(float)fVar12;
            break;
          case 4:
            pcStack_a5c = (char *)FUN_005d9740(local_a60);
            break;
          case 5:
            uVar3 = FUN_005d96c0(local_a60);
            pcVar9 = (char *)FUN_005d97a0();
            uVar10 = FUN_005d96c0(pcVar9);
            local_a60 = (char *)FUN_005d97a0();
            uVar8 = FUN_005d96c0(local_a60);
            pcStack_a5c = (char *)(uVar8 | ((uVar3 | 0xffffff00) << 8 | uVar10) << 8);
            break;
          case 6:
            fVar12 = FUN_005d9700(local_a60);
            fStack_a28 = (float)fVar12;
            pcVar9 = (char *)FUN_005d97a0();
            fVar12 = FUN_005d9700(pcVar9);
            fStack_a24 = (float)fVar12;
            pcVar9 = (char *)FUN_005d97a0();
            fVar12 = FUN_005d9700(pcVar9);
            fStack_a20 = (float)fVar12;
            local_a60 = (char *)FUN_005d97a0();
            break;
          case 7:
            _Count = 0xff;
            pcVar9 = (char *)FUN_005d9780();
            _strncpy(acStack_508,pcVar9,_Count);
            break;
          default:
            goto switchD_005d9eb6_default;
          }
          FUN_005d9230();
          goto switchD_005d9eb6_default;
        }
      }
      FUN_004320d2();
      FUN_0056f0d0();
    }
  }
  FUN_005f8c70();
  return 0;
}

