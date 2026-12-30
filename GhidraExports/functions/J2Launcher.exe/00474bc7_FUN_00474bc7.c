// FUN_00474bc7 at 00474bc7

undefined4 FUN_00474bc7(size_t *param_1,void *param_2)

{
  size_t *_Dst;
  void *_Dst_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  undefined *puVar9;
  size_t *_Dest;
  undefined **ppuVar10;
  undefined1 local_b4 [32];
  char local_94 [32];
  size_t local_74 [16];
  short local_34 [2];
  char local_30 [2];
  char local_2e;
  int local_10;
  int local_c;
  uint local_8;
  
  _Dst_00 = param_2;
  _Dst = param_1;
  _Dest = local_74;
  if ((param_1 == (size_t *)0x0) || (param_2 == (void *)0x0)) {
    return 0;
  }
  _memset(param_1,0,0x9c);
  *_Dst = 0x9c;
  iVar1 = (*DAT_00cc74be)(_Dst);
  if (iVar1 == 0) {
    _memset(_Dst,0,0x9c);
    *_Dst = 0x94;
    iVar1 = (*DAT_00cc74be)(_Dst);
    if (iVar1 == 0) {
      return 0;
    }
  }
  param_1 = (size_t *)0x0;
  local_10 = 0;
  uVar2 = FUN_0046f664(&DAT_00c60cb0,0,0x20019,&param_1);
  local_c = thunk_FUN_004e3f43(0x80000002,uVar2);
  if (local_c == 0) {
    local_8 = 0x20;
    uVar2 = FUN_0046f664(&DAT_00c60c9c,0,0,local_b4,&local_8);
    iVar1 = thunk_FUN_004e4007(param_1,uVar2);
    if (iVar1 == 0) {
      local_10 = 1;
    }
    local_8 = 0x20;
    uVar2 = FUN_0046f664(&DAT_00c60c84,0,0,local_94,&local_8);
    thunk_FUN_004e4007(param_1,uVar2);
    thunk_FUN_004e40cb(param_1);
  }
  if (local_c == 0x542) {
    _memset(local_b4,0,0x20);
    _memset(local_94,0,0x20);
    _sprintf(local_94,&DAT_00c60c80,_Dst[3]);
    local_10 = 1;
  }
  local_8 = 0;
  uVar2 = FUN_0046f664(&DAT_00c606bc);
  local_c = (*(code *)PTR_FUN_00cc754e)(uVar2);
  if (local_c != 0) {
    uVar2 = FUN_0046f664(&DAT_00c60c70);
    local_8 = (*(code *)PTR_FUN_00cc74e2)(local_c,uVar2);
    (*DAT_00cc762e)(local_c);
  }
  if (local_10 == 0) {
    if (local_8 == 0) {
      return 0;
    }
    FID_conflict__memcpy(_Dst_00,_Dst,0x9c);
    iVar1 = *(int *)((int)_Dst_00 + 8);
    if (iVar1 == 0) {
      puVar9 = &DAT_00c60c10;
    }
    else {
      if (iVar1 == 10) {
        uVar2 = FUN_0046f664(&DAT_00c60c28);
        FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
        if (*(short *)((int)_Dst_00 + 0xc) == 0x8ae) {
          ppuVar10 = &PTR_PTR_00c60c24;
          goto LAB_00474dc7;
        }
LAB_00475001:
        ppuVar10 = (undefined **)(_Dst + 5);
        goto LAB_00474dc7;
      }
      if (iVar1 != 0x5a) {
        uVar2 = *(undefined4 *)((int)_Dst_00 + 0xc);
        iVar5 = *(int *)((int)_Dst_00 + 4);
        puVar9 = &DAT_00c60c50;
        goto LAB_00474d72;
      }
      puVar9 = &DAT_00c60c3c;
    }
LAB_00474dd8:
    uVar2 = FUN_0046f664(puVar9);
    FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
    _Dest = _Dst + 5;
    goto LAB_00474dec;
  }
  if (local_8 != 0) {
    return 0;
  }
  if (_Dst[4] != 2) {
    if (_Dst[4] != 1) {
      return 0;
    }
    _memset(_Dst_00,0,*_Dst);
    *(undefined4 *)((int)_Dst_00 + 0x10) = 2;
    uVar2 = FUN_0046f664(&DAT_00c60cb0,0,0x20019,&param_1);
    iVar1 = thunk_FUN_004e3f43(0x80000002,uVar2);
    if (iVar1 != 0) {
      return 1;
    }
    local_8 = 0x20;
    uVar2 = FUN_0046f664(&DAT_00c60c9c,0,0,local_30,&local_8);
    iVar1 = thunk_FUN_004e4007(param_1,uVar2);
    if (iVar1 == 0) {
      if (1 < local_8) {
        *(int *)((int)_Dst_00 + 4) = local_30[0] + -0x30;
        *(int *)((int)_Dst_00 + 8) = local_2e + -0x30;
      }
      local_8 = 0x20;
      uVar2 = FUN_0046f664(&DAT_00c60c84,0,0,local_30,&local_8);
      iVar1 = thunk_FUN_004e4007(param_1,uVar2);
      if (iVar1 == 0) {
        lVar8 = _atol(local_30);
        *(long *)((int)_Dst_00 + 0xc) = lVar8;
        local_8 = 0x20;
        uVar2 = FUN_0046f664(&DAT_00c60828,0,0,local_30,&local_8);
        iVar1 = thunk_FUN_004e4007(param_1,uVar2);
        if (iVar1 == 0) {
          iVar1 = *(int *)((int)_Dst_00 + 4);
          if (iVar1 == 4) {
            puVar9 = &DAT_00c60988;
          }
          else if (iVar1 == 5) {
            iVar1 = *(int *)((int)_Dst_00 + 8);
            if (iVar1 == 0) {
              puVar9 = &DAT_00c60a80;
            }
            else if (iVar1 == 1) {
              puVar9 = &DAT_00c60a48;
            }
            else {
              if (iVar1 != 2) {
                uVar2 = FUN_0046f664(&DAT_00c609a0);
                FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
                goto LAB_004754f9;
              }
              puVar9 = &DAT_00c607fc;
            }
          }
          else {
            if (iVar1 != 6) {
              pcVar3 = (char *)FUN_0046f664(&DAT_00c609a0,iVar1,*(undefined4 *)((int)_Dst_00 + 8),
                                            *(undefined4 *)((int)_Dst_00 + 0xc));
              _sprintf((char *)_Dest,pcVar3);
              FUN_005d8620((int)_Dst_00 + 0x14,_Dest);
              goto LAB_004754f9;
            }
            if (*(int *)((int)_Dst_00 + 8) != 0) goto LAB_004754f9;
            iVar1 = FUN_00474a6b();
            if (iVar1 == 0) {
              puVar9 = &DAT_00c60838;
            }
            else {
              puVar9 = &DAT_00c608e4;
            }
          }
          uVar2 = FUN_0046f664(puVar9);
          FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
          FUN_005d8630((int)_Dst_00 + 0x14,local_30);
        }
      }
    }
LAB_004754f9:
    thunk_FUN_004e40cb(param_1);
    return 1;
  }
  sVar4 = _atol(local_94);
  if (_Dst[3] == sVar4) {
    FID_conflict__memcpy(_Dst_00,_Dst,*_Dst);
    iVar5 = *(int *)((int)_Dst_00 + 4);
    if (iVar5 == 4) {
      puVar9 = &DAT_00c60988;
      goto LAB_00474dd8;
    }
    if (iVar5 == 5) {
      iVar1 = *(int *)((int)_Dst_00 + 8);
      if (iVar1 == 0) {
        uVar2 = FUN_0046f664(&DAT_00c60a80);
        FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
        if (*(char *)((int)_Dst_00 + 0x9a) == '\x01') {
          puVar9 = &DAT_00c60a6c;
        }
        else {
          if (*(char *)((int)_Dst_00 + 0x9a) != '\x03') goto LAB_00475001;
          puVar9 = &DAT_00c60a60;
        }
        uVar2 = FUN_0046f664(puVar9);
        FUN_005d8630((int)_Dst_00 + 0x14,uVar2);
        goto LAB_00475001;
      }
      if (iVar1 == 1) {
        puVar9 = &DAT_00c60a48;
        goto LAB_00474dd8;
      }
      if (iVar1 == 2) {
        _memset(local_34,0,0x24);
        uVar2 = FUN_0046f664(&DAT_00c606bc);
        local_c = (*DAT_00cc74e6)(uVar2);
        uVar2 = FUN_0046f664(&DAT_00c60a30);
        pcVar6 = (code *)(*(code *)PTR_FUN_00cc74e2)(local_c,uVar2);
        if (pcVar6 == (code *)0x0) {
          (*DAT_00cc7632)(local_34);
        }
        else {
          (*pcVar6)(local_34);
        }
        iVar1 = (*DAT_00cc782e)(0x59);
        if (iVar1 == 0) {
          if ((*(char *)((int)_Dst_00 + 0x9a) == '\x01') && (local_34[0] == 9)) {
            puVar9 = &DAT_00c609e4;
          }
          else {
            puVar9 = &DAT_00c609c4;
          }
        }
        else {
          puVar9 = &DAT_00c60a0c;
        }
        uVar2 = FUN_0046f664(puVar9);
        FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
        ppuVar10 = (undefined **)(_Dst + 5);
        goto LAB_00474dc7;
      }
      uVar2 = *(undefined4 *)((int)_Dst_00 + 0xc);
      iVar5 = 5;
    }
    else {
      if (iVar5 == 6) {
        if (*(int *)((int)_Dst_00 + 8) == 0) {
          uVar7 = *(uint *)((int)_Dst_00 + 0xc);
          if (uVar7 < 0x1771) {
            iVar5 = FUN_00474a6b();
            iVar1 = (int)_Dst_00 + 0x14;
            if (iVar5 == 0) {
              if (*(char *)((int)_Dst_00 + 0x9a) == '\x01') {
                puVar9 = &DAT_00c60ba4;
              }
              else {
                puVar9 = &DAT_00c60b78;
              }
            }
            else if (*(char *)((int)_Dst_00 + 0x9a) == '\x01') {
              puVar9 = &DAT_00c60bf0;
            }
            else {
              puVar9 = &DAT_00c60bc4;
            }
            uVar2 = FUN_0046f664(puVar9);
            FUN_005d8620(iVar1,uVar2);
            FUN_005d8630(iVar1,_Dst + 5);
            uVar2 = FUN_00474abf();
            pcVar3 = (char *)FUN_0046f664(&DAT_00c60b70,uVar2);
            _sprintf((char *)_Dest,pcVar3);
            FUN_005d8630(iVar1,_Dest);
            goto LAB_00474ee5;
          }
        }
        else {
LAB_00474ee5:
          uVar7 = *(uint *)((int)_Dst_00 + 0xc);
        }
        if (uVar7 != 0x1771) {
          pcVar3 = (char *)FUN_0046f664(&DAT_00c60a9c,*(undefined4 *)((int)_Dst_00 + 4),
                                        *(undefined4 *)((int)_Dst_00 + 8));
          _sprintf((char *)_Dest,pcVar3);
          FUN_005d8620((int)_Dst_00 + 0x14,_Dest);
          uVar2 = FUN_00474abf();
          _sprintf((char *)_Dest,(char *)&PTR_DAT_00c60a98,uVar2);
          FUN_005d8630((int)_Dst_00 + 0x14,_Dest);
          return 1;
        }
        iVar1 = FUN_00474a6b();
        if (iVar1 == 0) {
          if (*(char *)((int)_Dst_00 + 0x9a) == '\x01') {
            puVar9 = &DAT_00c60ae0;
          }
          else {
            puVar9 = &DAT_00c60ab8;
          }
        }
        else if (*(char *)((int)_Dst_00 + 0x9a) == '\x01') {
          puVar9 = &DAT_00c60b3c;
        }
        else {
          puVar9 = &DAT_00c60b14;
        }
        uVar2 = FUN_0046f664(puVar9);
        FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
        FUN_005d8630((int)_Dst_00 + 0x14,_Dst + 5);
        uVar2 = FUN_00474abf();
        pcVar3 = (char *)FUN_0046f664(&DAT_00c60b70,uVar2);
        _sprintf((char *)_Dest,pcVar3);
LAB_00474dec:
        FUN_005d8630((int)_Dst_00 + 0x14,_Dest);
        return 1;
      }
      uVar2 = *(undefined4 *)((int)_Dst_00 + 0xc);
      iVar1 = *(int *)((int)_Dst_00 + 8);
    }
    puVar9 = &DAT_00c609a0;
LAB_00474d72:
    pcVar3 = (char *)FUN_0046f664(puVar9,iVar5,iVar1,uVar2);
    _sprintf((char *)_Dest,pcVar3);
    FUN_005d8620((int)_Dst_00 + 0x14,_Dest);
    return 1;
  }
  _memset(_Dst_00,0,*_Dst);
  *(undefined4 *)((int)_Dst_00 + 0x10) = 2;
  uVar7 = _atol(local_94);
  *(uint *)((int)_Dst_00 + 0xc) = uVar7;
  if (uVar7 < 0x1464) {
    if (uVar7 != 0x1463) {
      if (uVar7 < 0xfd8) {
        if (uVar7 != 0xfd7) {
          if (uVar7 == 0x565) {
            *(undefined4 *)((int)_Dst_00 + 4) = 4;
            *(undefined4 *)((int)_Dst_00 + 8) = 0;
            uVar2 = FUN_0046f664(&DAT_00c60908);
            FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
          }
          else if (uVar7 != 0x893) {
            if (uVar7 == 0xa28) {
              *(undefined4 *)((int)_Dst_00 + 4) = 5;
              *(undefined4 *)((int)_Dst_00 + 8) = 1;
              uVar2 = FUN_0046f664(&DAT_00c60a48);
              FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
              if (*_Dst != 0x9c) {
                return 1;
              }
              if ((short)_Dst[0x25] == 0) {
                return 1;
              }
              pcVar3 = (char *)FUN_0046f664(&DAT_00c60920,(short)_Dst[0x25]);
              _sprintf((char *)_Dest,pcVar3);
              goto LAB_00474dec;
            }
            if (uVar7 == 0xece) {
              *(undefined4 *)((int)_Dst_00 + 4) = 5;
              *(undefined4 *)((int)_Dst_00 + 8) = 2;
              iVar1 = FUN_00474a6b();
              if (iVar1 == 0) {
                puVar9 = &DAT_00c60934;
              }
              else {
                puVar9 = &DAT_00c6095c;
              }
              goto LAB_004751ff;
            }
            goto LAB_00475283;
          }
          *(undefined4 *)((int)_Dst_00 + 4) = 5;
          *(undefined4 *)((int)_Dst_00 + 8) = 0;
          puVar9 = &DAT_00c60a80;
LAB_004751ff:
          uVar2 = FUN_0046f664(puVar9);
          FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
          return 1;
        }
      }
      else if (((uVar7 != 0xfea) && (uVar7 != 0x13b8)) && (uVar7 != 0x13f8)) {
LAB_00475283:
        if ((uVar7 < 0x1518) || (0x1643 < uVar7)) {
          *(size_t *)((int)_Dst_00 + 4) = _Dst[1];
          *(size_t *)((int)_Dst_00 + 8) = _Dst[2];
          uVar2 = FUN_0046f664(&DAT_00c60870);
          FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
          pcVar3 = (char *)FUN_0046f664(&DAT_00c6085c,*(undefined4 *)((int)_Dst_00 + 4),
                                        *(undefined4 *)((int)_Dst_00 + 8),
                                        *(undefined4 *)((int)_Dst_00 + 0xc));
          _sprintf((char *)_Dest,pcVar3);
          FUN_005d8630((int)_Dst_00 + 0x14,_Dest);
          return 1;
        }
        *(undefined4 *)((int)_Dst_00 + 4) = 6;
        *(undefined4 *)((int)_Dst_00 + 8) = 0;
        iVar1 = FUN_00474a6b();
        if (iVar1 == 0) {
          puVar9 = &DAT_00c6088c;
        }
        else {
          puVar9 = &DAT_00c608b8;
        }
        goto LAB_004751ff;
      }
    }
LAB_0047522d:
    *(undefined4 *)((int)_Dst_00 + 4) = 6;
    *(undefined4 *)((int)_Dst_00 + 8) = 0;
    iVar1 = FUN_00474a6b();
    if (iVar1 == 0) {
      puVar9 = &DAT_00c60838;
    }
    else {
      puVar9 = &DAT_00c608e4;
    }
  }
  else {
    if (((((uVar7 == 0x146f) || (uVar7 == 0x14bc)) || (uVar7 == 0x14f5)) ||
        ((uVar7 == 0x1508 || (uVar7 == 0x1560)))) || (uVar7 == 0x15e0)) goto LAB_0047522d;
    if (uVar7 != 0x1771) goto LAB_00475283;
    *(undefined4 *)((int)_Dst_00 + 4) = 6;
    *(undefined4 *)((int)_Dst_00 + 8) = 0;
    iVar1 = FUN_00474a6b();
    if (iVar1 == 0) {
      puVar9 = &DAT_00c60ab8;
    }
    else {
      puVar9 = &DAT_00c60b14;
    }
  }
  uVar2 = FUN_0046f664(puVar9);
  FUN_005d8620((int)_Dst_00 + 0x14,uVar2);
  ppuVar10 = (undefined **)FUN_00474abf();
LAB_00474dc7:
  FUN_005d8630((int)_Dst_00 + 0x14,ppuVar10);
  return 1;
}

