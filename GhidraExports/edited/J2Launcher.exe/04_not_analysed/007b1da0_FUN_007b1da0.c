// FUN_007b1da0 at 007b1da0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007b1da0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint *extraout_ECX;
  undefined *extraout_EDX;
  char *pcVar6;
  int unaff_EBP;
  char *pcVar7;
  void *pvVar8;
  char *pcVar9;
  uint uVar10;
  
  FUN_005d811c();
  iVar2 = FUN_004703c0(0,0,0);
  if (iVar2 == 0) goto LAB_007b1fea;
  if ((int)extraout_EDX < 0x1c6cb477) {
    if (extraout_EDX == (undefined *)0x1c6cb476) {
      uVar10 = 0x10;
      if (0xf < *extraout_ECX) {
        pvVar8 = (void *)(iVar2 + 0x3d4d);
        goto LAB_007b23d7;
      }
    }
    else if ((int)extraout_EDX < -0x1d8c9734) {
      if (extraout_EDX == (undefined *)0xe27368cb) {
        uVar10 = 0x40;
        if (0x3f < *extraout_ECX) {
          pvVar8 = (void *)(iVar2 + 0x1c44);
LAB_007b1e68:
          FID_conflict__memcpy(*(void **)(unaff_EBP + 8),pvVar8,uVar10);
          *extraout_ECX = uVar10;
          goto LAB_007b24ae;
        }
      }
      else if (extraout_EDX == (undefined *)0x8c425283) {
        uVar10 = 4;
        if (3 < *extraout_ECX) {
          pvVar8 = (void *)(iVar2 + 0x3d1b);
          goto LAB_007b1e68;
        }
      }
      else {
        if (extraout_EDX == (undefined *)0x92f74339) {
          FID_conflict__memcpy((void *)(unaff_EBP + -0xd8),(void *)(iVar2 + 0x1b14),0x10);
          FID_conflict__memcpy((void *)(unaff_EBP + -200),(void *)(iVar2 + 100),0x10);
          FID_conflict__memcpy((void *)(unaff_EBP + -0xb8),(void *)(iVar2 + 0x1954),0x10);
          FID_conflict__memcpy((void *)(unaff_EBP + -0xa8),(void *)(iVar2 + 0x190c),0x10);
          if (0x3f < *extraout_ECX) {
            FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(unaff_EBP + -0xd8),0x40);
            *extraout_ECX = 0x40;
            goto LAB_007b24ae;
          }
          *extraout_ECX = 0x40;
          goto LAB_007b1e59;
        }
        if (extraout_EDX != (undefined *)0xba977852) {
          if (extraout_EDX != (undefined *)0xd4f7ca18) goto LAB_007b1fea;
          uVar10 = *(uint *)(iVar2 + 0x3d45);
          if (uVar10 <= *extraout_ECX) {
            FID_conflict__memcpy
                      (*(void **)(unaff_EBP + 8),(void *)(*(int *)(iVar2 + 0x1c40) + iVar2),uVar10);
            uVar10 = *(uint *)(iVar2 + 0x3d45);
            goto LAB_007b24ac;
          }
          goto LAB_007b242c;
        }
        uVar10 = 4;
        if (3 < *extraout_ECX) {
          pvVar8 = (void *)(iVar2 + 0x20);
          goto LAB_007b1e68;
        }
      }
    }
    else if (extraout_EDX == (undefined *)0xeb7b6926) {
      uVar10 = 0x40;
      if (0x3f < *extraout_ECX) {
        pvVar8 = (void *)(iVar2 + 0x1cc4);
        goto LAB_007b1e68;
      }
    }
    else if (extraout_EDX == &DAT_010e52c8) {
      uVar10 = 0x10;
      if (0xf < *extraout_ECX) {
        pvVar8 = (void *)(iVar2 + 0x18f4);
        goto LAB_007b1e68;
      }
    }
    else {
      if (extraout_EDX != (undefined *)0x75c56f6) goto LAB_007b1fea;
      uVar10 = 0x10;
      if (0xf < *extraout_ECX) {
        pvVar8 = (void *)(iVar2 + 0xd0);
        goto LAB_007b1e68;
      }
    }
    goto LAB_007b1e57;
  }
  if (extraout_EDX == (undefined *)0x39f26c3a) {
    _memset((void *)(unaff_EBP + -0x88),0,0x40);
    cVar1 = FUN_007b1ce9(unaff_EBP + -0x88);
    if (cVar1 != '\0') {
      sVar4 = _strlen((char *)(unaff_EBP + -0x88));
      pcVar3 = (char *)(unaff_EBP + -0x88);
      if (sVar4 <= *extraout_ECX) {
        sVar4 = _strlen(pcVar3);
        FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x88),sVar4);
        pcVar3 = (char *)(unaff_EBP + -0x88);
LAB_007b24a3:
        uVar10 = _strlen(pcVar3);
LAB_007b24ac:
        *extraout_ECX = uVar10;
LAB_007b24ae:
        uVar5 = 0xc0ef093b;
        goto LAB_007b24b3;
      }
LAB_007b2426:
      uVar10 = _strlen(pcVar3);
LAB_007b242c:
      *extraout_ECX = uVar10;
LAB_007b1e59:
      uVar5 = 0x74cb2299;
      goto LAB_007b24b3;
    }
  }
  else if (extraout_EDX == (undefined *)0x44828b79) {
    _memset((void *)(unaff_EBP + -0x68),0,0x20);
    cVar1 = FUN_007b1ba6(unaff_EBP + -0x68);
    if (cVar1 != '\0') {
      sVar4 = _strlen((char *)(unaff_EBP + -0x68));
      pcVar3 = (char *)(unaff_EBP + -0x68);
      if (sVar4 <= *extraout_ECX) {
        sVar4 = _strlen(pcVar3);
        FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x68),sVar4);
        pcVar3 = (char *)(unaff_EBP + -0x68);
        goto LAB_007b24a3;
      }
      goto LAB_007b2426;
    }
  }
  else {
    if (extraout_EDX == (undefined *)0x5f6638df) {
      uVar10 = 0x20;
      if (0x1f < *extraout_ECX) {
        pvVar8 = (void *)(iVar2 + 0x192c);
LAB_007b23d7:
        FID_conflict__memcpy(*(void **)(unaff_EBP + 8),pvVar8,uVar10);
        uVar5 = *(undefined4 *)(unaff_EBP + 8);
        *extraout_ECX = uVar10;
        FUN_00473c50(uVar5,uVar10);
        goto LAB_007b24ae;
      }
LAB_007b1e57:
      *extraout_ECX = uVar10;
      goto LAB_007b1e59;
    }
    if (extraout_EDX == (undefined *)0x609ba33c) {
      _memset((void *)(unaff_EBP + -0x55c),0,0x401);
      cVar1 = FUN_007b1aee(unaff_EBP + -0x55c);
      if (cVar1 != '\0') {
        sVar4 = _strlen((char *)(unaff_EBP + -0x55c));
        pcVar3 = (char *)(unaff_EBP + -0x55c);
        if (sVar4 <= *extraout_ECX) {
          sVar4 = _strlen(pcVar3);
          FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x55c),sVar4);
          pcVar3 = (char *)(unaff_EBP + -0x55c);
          goto LAB_007b24a3;
        }
        goto LAB_007b2426;
      }
    }
    else {
      if (extraout_EDX == (undefined *)0x6a468c06) {
        uVar10 = 0x10;
        if (0xf < *extraout_ECX) {
          pvVar8 = (void *)(iVar2 + 0x19d4);
          goto LAB_007b23d7;
        }
        goto LAB_007b1e57;
      }
      if (extraout_EDX == (undefined *)0x74e1074e) {
        uVar10 = 4;
        _memset((void *)(unaff_EBP + -0x14),0,4);
        cVar1 = FUN_007b1c5d(unaff_EBP + -0x14);
        if (cVar1 != '\0') {
          if (3 < *extraout_ECX) {
            uVar10 = 4;
            pvVar8 = (void *)(unaff_EBP + -0x14);
            goto LAB_007b1e68;
          }
          goto LAB_007b1e57;
        }
      }
      else if (extraout_EDX == (undefined *)0x76960e7c) {
        uVar10 = *extraout_ECX;
        *extraout_ECX = 0x84;
        if (uVar10 < 0x84) goto LAB_007b1e59;
        iVar2 = *(int *)(unaff_EBP + 8);
        cVar1 = FUN_007b1a6a();
        if (cVar1 != '\0') {
          if (DAT_00a31094 == 0) {
            uVar10 = *(uint *)(iVar2 + 0x4e);
            DAT_00a31094 = 1;
            pcVar3 = s_false_00c6993c;
            *(undefined1 **)(unaff_EBP + -0x10) = &DAT_00c69934;
            if (-1 < (int)uVar10) {
              *(char **)(unaff_EBP + -0x10) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x38) = &DAT_00c69934;
            if ((uVar10 & 0x20000000) == 0) {
              *(char **)(unaff_EBP + -0x38) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x1c) = &DAT_00c69934;
            if ((uVar10 & 0x10000000) == 0) {
              *(char **)(unaff_EBP + -0x1c) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x2c) = &DAT_00c69934;
            if ((uVar10 & 0x8000000) == 0) {
              *(char **)(unaff_EBP + -0x2c) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x24) = &DAT_00c69934;
            if ((uVar10 & 0x4000000) == 0) {
              *(char **)(unaff_EBP + -0x24) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x34) = &DAT_00c69934;
            if ((uVar10 & 0x2000000) == 0) {
              *(char **)(unaff_EBP + -0x34) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x18) = &DAT_00c69934;
            if ((uVar10 & 0x40000) == 0) {
              *(char **)(unaff_EBP + -0x18) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x20) = &DAT_00c69934;
            if ((uVar10 & 0x20000) == 0) {
              *(char **)(unaff_EBP + -0x20) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x28) = &DAT_00c69934;
            if ((uVar10 & 0x4000) == 0) {
              *(char **)(unaff_EBP + -0x28) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x30) = &DAT_00c69934;
            if ((uVar10 & 0x2000) == 0) {
              *(char **)(unaff_EBP + -0x30) = s_false_00c6993c;
            }
            *(undefined1 **)(unaff_EBP + -0x14) = &DAT_00c69934;
            if ((uVar10 & 0x800) == 0) {
              *(char **)(unaff_EBP + -0x14) = s_false_00c6993c;
            }
            pcVar6 = &DAT_00c69934;
            if (-1 < (char)uVar10) {
              pcVar6 = s_false_00c6993c;
            }
            pcVar9 = &DAT_00c69934;
            if ((uVar10 & 0x40) == 0) {
              pcVar9 = s_false_00c6993c;
            }
            pcVar7 = &DAT_00c69934;
            if ((uVar10 & 0x20) == 0) {
              pcVar7 = s_false_00c6993c;
            }
            if ((uVar10 & 1) != 0) {
              pcVar3 = &DAT_00c69934;
            }
            uVar5 = FUN_00489380(unaff_EBP + -0x1d64,s_700115400BDFB71DDB45851A02AE5EA2_00c8a8d0,
                                 pcVar3,pcVar7,pcVar9,pcVar6,*(undefined4 *)(unaff_EBP + -0x14),
                                 *(undefined4 *)(unaff_EBP + -0x30),
                                 *(undefined4 *)(unaff_EBP + -0x28),
                                 *(undefined4 *)(unaff_EBP + -0x20),
                                 *(undefined4 *)(unaff_EBP + -0x18),
                                 *(undefined4 *)(unaff_EBP + -0x34),
                                 *(undefined4 *)(unaff_EBP + -0x24),
                                 *(undefined4 *)(unaff_EBP + -0x2c),
                                 *(undefined4 *)(unaff_EBP + -0x1c),
                                 *(undefined4 *)(unaff_EBP + -0x38),
                                 *(undefined4 *)(unaff_EBP + -0x10));
            *(undefined4 *)(unaff_EBP + -4) = 0;
            FUN_004e1a89(uVar5);
            if (*(int *)(unaff_EBP + -0x964) != 0) {
              _free(*(void **)(unaff_EBP + -0x964));
            }
            _memset((void *)(unaff_EBP + -0x48),0,0x10);
            iVar2 = *(int *)(unaff_EBP + 8);
            FID_conflict__memcpy((void *)(unaff_EBP + -0x48),(void *)(iVar2 + 8),8);
            _memset((void *)(unaff_EBP + -0x98),0,0x10);
            FID_conflict__memcpy((void *)(unaff_EBP + -0x98),(void *)(iVar2 + 0x40),10);
            uVar5 = FUN_00489380(unaff_EBP + -0x3168,s_700115400BDFB71DDB451AC070D113D0_00c8a7b8,
                                 unaff_EBP + -0x48,(int)*(char *)(iVar2 + 0x10),
                                 (int)*(char *)(iVar2 + 0x11),(int)*(char *)(iVar2 + 0x12),
                                 (int)*(char *)(iVar2 + 0x13),*(undefined4 *)(iVar2 + 0x28),
                                 unaff_EBP + -0x98);
            *(undefined4 *)(unaff_EBP + -4) = 1;
            FUN_004e1a89(uVar5);
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            if (*(int *)(unaff_EBP + -0x1d68) != 0) {
              _free(*(void **)(unaff_EBP + -0x1d68));
            }
            _memset((void *)(unaff_EBP + -0x118),0,0x40);
            cVar1 = FUN_007b1ce9(unaff_EBP + -0x118);
            if (cVar1 == '\0') {
              FUN_005d8620(unaff_EBP + -0x118,&DAT_00c626ec);
            }
            else {
              FUN_00476741(unaff_EBP + -0x158,unaff_EBP + -0x118,0x30);
            }
            _memset((void *)(unaff_EBP + -0x960),0,0x401);
            cVar1 = FUN_007b1aee(unaff_EBP + -0x960);
            if (cVar1 == '\0') {
              FUN_005d8620(unaff_EBP + -0x960,&DAT_00c626ec);
            }
            _memset((void *)(unaff_EBP + -0xb8),0,0x20);
            cVar1 = FUN_007b1ba6(unaff_EBP + -0xb8);
            if (cVar1 == '\0') {
              FUN_005d8620(unaff_EBP + -0xb8,&DAT_00c626ec);
            }
            cVar1 = FUN_007b1c5d(unaff_EBP + -0x10);
            if (cVar1 == '\0') {
              FUN_005d8620(unaff_EBP + -0x48,&DAT_00c626ec);
            }
            else {
              _sprintf((char *)(unaff_EBP + -0x48),s__d__02d__04d_00c6988c,
                       (uint)*(byte *)(unaff_EBP + -0x10),(uint)*(byte *)(unaff_EBP + -0xf),
                       (uint)*(ushort *)(unaff_EBP + -0xe));
            }
            uVar5 = FUN_00489380(unaff_EBP + -0x456c,s_700115400BDFB71DDB45C7859FE3B528_00c8a700,
                                 unaff_EBP + -0x48,unaff_EBP + -0xb8,unaff_EBP + -0x158,
                                 unaff_EBP + -0x960);
            *(undefined4 *)(unaff_EBP + -4) = 2;
            FUN_004e1a89(uVar5);
            if (*(int *)(unaff_EBP + -0x316c) != 0) {
              _free(*(void **)(unaff_EBP + -0x316c));
            }
          }
          goto LAB_007b24ae;
        }
      }
    }
  }
LAB_007b1fea:
  uVar5 = 0xfc607ea8;
LAB_007b24b3:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}

