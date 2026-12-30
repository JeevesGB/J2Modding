// FUN_00609580 at 00609580

void __fastcall FUN_00609580(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 uVar7;
  uint uVar8;
  char *pcStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1a4;
  int iStack_1a0;
  char *local_19c;
  int local_198;
  int local_194;
  char *pcStack_190;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184;
  undefined4 local_180;
  undefined4 local_17c;
  byte bStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined2 uStack_158;
  undefined1 uStack_156;
  char *pcStack_138;
  char acStack_118 [260];
  int *piStack_14;
  
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0x3f800000;
  uVar7 = 0x3dcccccd;
  local_19c = (char *)0x10;
  local_198 = 0x10;
  unaff_ESI[0x15] = 0;
  unaff_ESI[1] = unaff_EDI;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x14] = 0x3dcccccd;
  pcStack_1b8 = (char *)0x0;
  local_194 = 1;
  local_184 = 0;
  local_180 = 0;
  local_17c = 7;
  local_18c = 0x15;
  local_188 = 0;
  uStack_1b4 = param_2;
  uVar2 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x20))(*(int **)(unaff_EDI + 8));
  *unaff_ESI = uVar2;
  (**(code **)(**(int **)(unaff_EDI + 8) + 0x10))(*(int **)(unaff_EDI + 8),uVar2,unaff_ESI + 2);
  unaff_ESI[0xd] = 0;
  if (unaff_ESI[5] == 3) {
    if ((unaff_ESI[4] == 0) && ((uint)unaff_ESI[8] < 2)) {
      puVar6 = (undefined4 *)FUN_00571ed0();
      lVar1 = (ulonglong)(uint)(unaff_ESI[7] * unaff_ESI[6]) * 4;
      uVar2 = FUN_0056e300((uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0),0x10,0,0,
                           puVar6);
      unaff_ESI[0x15] = uVar2;
      FUN_00608bf0(*(void **)(unaff_EDI + 8),*unaff_ESI);
      *(undefined4 *)unaff_ESI[0x15] = uVar7;
    }
    uVar8 = 0;
    if (unaff_ESI[9] != 0) {
      do {
        uVar2 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x48))
                          (*(int **)(unaff_EDI + 8),*unaff_ESI,uVar8);
        (**(code **)(**(int **)(unaff_EDI + 8) + 0x10))(*(int **)(unaff_EDI + 8),uVar2,&local_19c);
        iVar3 = __stricmp("UIWidget",pcStack_190);
        if (iVar3 == 0) {
          if (((local_184 != 4) || ((bStack_16c & 4) == 0)) ||
             (iVar3 = (**(code **)(**(int **)(unaff_EDI + 8) + 0xcc))
                                (*(int **)(unaff_EDI + 8),uVar2,&pcStack_1b8), pcVar4 = pcStack_1b8,
             iVar3 != 0)) {
            pcVar4 = (char *)0x0;
          }
          iVar3 = __stricmp("slider",pcVar4);
          if (iVar3 == 0) {
            unaff_ESI[0x10] = 1;
            (**(code **)(**(int **)(unaff_EDI + 8) + 0x54))
                      (*(int **)(unaff_EDI + 8),*unaff_ESI,unaff_ESI + 0x11,4);
          }
        }
        iVar3 = __stricmp("UIMin",pcStack_190);
        if (iVar3 == 0) {
          if (((unaff_ESI[4] != 0) || (unaff_ESI[5] != 3)) ||
             (iVar3 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                                (*(int **)(unaff_EDI + 8),uVar2,&uStack_15c), uVar7 = uStack_15c,
             iVar3 != 0)) {
            uVar7 = 0;
          }
          unaff_ESI[0x12] = uVar7;
        }
        iVar3 = __stricmp("UIMax",pcStack_190);
        if (iVar3 == 0) {
          if (((unaff_ESI[4] != 0) || (unaff_ESI[5] != 3)) ||
             (iVar3 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                                (*(int **)(unaff_EDI + 8),uVar2,&uStack_160), uVar7 = uStack_160,
             iVar3 != 0)) {
            uVar7 = 0;
          }
          unaff_ESI[0x13] = uVar7;
        }
        iVar3 = __stricmp("UIStep",pcStack_190);
        if (iVar3 == 0) {
          if (((unaff_ESI[4] != 0) || (unaff_ESI[5] != 3)) ||
             (iVar3 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                                (*(int **)(unaff_EDI + 8),uVar2,&uStack_164), uVar2 = uStack_164,
             iVar3 != 0)) {
            uVar2 = 0;
          }
          unaff_ESI[0x14] = uVar2;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)unaff_ESI[9]);
    }
  }
  else if ((unaff_ESI[5] - 5 < 5) && (unaff_ESI[9] != 0)) {
    uVar8 = 0;
    if (unaff_ESI[9] != 0) {
      do {
        uVar2 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x48))
                          (*(int **)(unaff_EDI + 8),*unaff_ESI,uVar8);
        (**(code **)(**(int **)(unaff_EDI + 8) + 0x10))(*(int **)(unaff_EDI + 8),uVar2,&local_19c);
        iVar3 = __stricmp("name",pcStack_190);
        if ((iVar3 == 0) || (iVar3 = __stricmp("resourcename",pcStack_190), iVar3 == 0)) {
          if ((local_184 != 4) ||
             (((bStack_16c & 4) == 0 ||
              (iVar3 = (**(code **)(**(int **)(unaff_EDI + 8) + 0xcc))
                                 (*(int **)(unaff_EDI + 8),uVar2,&pcStack_1b8),
              local_19c = pcStack_1b8, iVar3 != 0)))) {
            local_19c = (char *)0x0;
          }
        }
        else {
          iVar3 = __stricmp("TextureType",pcStack_190);
          if (iVar3 == 0) {
            pcVar4 = (char *)FUN_00608c30(*(void **)(unaff_EDI + 8),uVar2);
            iVar3 = __stricmp("volume",pcVar4);
            if (iVar3 == 0) {
              local_194 = 8;
            }
            else {
              iVar3 = __stricmp("cube",pcVar4);
              if (iVar3 == 0) {
                local_194 = 9;
              }
              else {
                iVar3 = __stricmp("texture",pcVar4);
                if (iVar3 == 0) {
                  local_194 = 7;
                }
                else {
                  FUN_004320d2();
                  DebugBreak();
                }
              }
            }
          }
          else {
            iVar3 = __stricmp("function",pcStack_190);
            if (iVar3 == 0) {
              local_198 = FUN_00608c30(*(void **)(unaff_EDI + 8),uVar2);
            }
            else {
              iVar3 = __stricmp("width",pcStack_190);
              if (iVar3 == 0) {
                uStack_1b4 = FUN_00608bb0(*(void **)(unaff_EDI + 8),uVar2);
              }
              else {
                iVar3 = __stricmp("height",pcStack_190);
                if (iVar3 == 0) {
                  FUN_00608bb0(*(void **)(unaff_EDI + 8),uVar2);
                }
                else {
                  iVar3 = __stricmp("miplevels",pcStack_190);
                  if (iVar3 == 0) {
                    FUN_00608bb0(*(void **)(unaff_EDI + 8),uVar2);
                  }
                  else {
                    iVar3 = __stricmp("depth",pcStack_190);
                    if (iVar3 == 0) {
                      FUN_00608bb0(*(void **)(unaff_EDI + 8),uVar2);
                    }
                    else {
                      iVar3 = __stricmp("format",pcStack_190);
                      if (iVar3 == 0) {
                        pcVar4 = (char *)FUN_00608c30(*(void **)(unaff_EDI + 8),uVar2);
                        iVar3 = __stricmp("a8b8g8r8",pcVar4);
                        if (iVar3 == 0) {
                          iStack_1a4 = 0x20;
                        }
                        else {
                          iVar3 = __stricmp("x8b8g8r8",pcVar4);
                          if (iVar3 == 0) {
                            iStack_1a4 = 0x21;
                          }
                          else {
                            FUN_004320d2();
                            DebugBreak();
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)unaff_ESI[9]);
    }
    if ((char *)unaff_ESI[3] != (char *)0x0) {
      iVar5 = __stricmp((char *)unaff_ESI[3],"ENVIRONMENT");
      iVar3 = 1;
      if (iVar5 != 0) {
        iVar3 = iStack_1a0;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"STATICENV");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"DYNAMICENV");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"NORMAL");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"LIGHTMAP");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"SHLUP0");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"SHLUP1");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"SHLUP2");
      if (iVar5 == 0) {
        iVar3 = 1;
      }
      iVar5 = __stricmp((char *)unaff_ESI[3],"SHLUP3");
      if (iVar5 == 0) {
        return;
      }
      if (iVar3 != 0) {
        return;
      }
    }
    if (local_198 == 0) {
      if (local_19c == (char *)0x0) {
        return;
      }
    }
    else if (local_19c == (char *)0x0) {
      if (local_194 == 8) {
        uStack_158 = 0x4433;
      }
      else {
        uStack_158 = 0x4432;
      }
      uStack_156 = 0;
      if (iStack_1a4 == 0x20) {
        pcStack_138 = (char *)CONCAT13(pcStack_138._3_1_,0x3233);
      }
      else {
        pcStack_138 = "rldview";
      }
      if (local_194 == 8) {
        FUN_00570730(local_198,acStack_118,"%s_%s_%s_%dx%dx%d");
        FUN_00609410(unaff_ESI,unaff_EDI,piStack_14);
        return;
      }
      FUN_00570730(local_198,acStack_118,"%s_%s_%s_%dx%d");
      FUN_00609410(unaff_ESI,unaff_EDI,piStack_14);
      return;
    }
    FUN_00609410(unaff_ESI,unaff_EDI,piStack_14);
    return;
  }
  return;
}

