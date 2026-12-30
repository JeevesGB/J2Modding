// FUN_00af27d8 at 00af27d8

undefined4 FUN_00af27d8(size_t *param_1,void *param_2)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  undefined **ppuVar9;
  size_t *_Dest;
  size_t *psVar10;
  undefined *puVar11;
  undefined1 local_b4 [32];
  char local_94 [32];
  size_t local_74 [16];
  short local_34 [2];
  char local_30 [2];
  char local_2e;
  int local_10;
  int local_c;
  uint local_8;
  
  _Dst = param_2;
  psVar10 = param_1;
  _Dest = local_74;
  if ((param_1 == (size_t *)0x0) || (param_2 == (void *)0x0)) {
    return 0;
  }
  _memset(param_1,0,0x9c);
  *psVar10 = 0x9c;
  iVar1 = FUN_004019d5(psVar10);
  if (iVar1 == 0) {
    _memset(psVar10,0,0x9c);
    *psVar10 = 0x94;
    iVar1 = FUN_004019d5(psVar10);
    if (iVar1 == 0) {
      return 0;
    }
  }
  param_1 = (size_t *)0x0;
  local_10 = 0;
  uVar2 = FUN_00aee3b7(&DAT_0041aef0,0,0x20019,&param_1);
  local_c = thunk_FUN_00af3b38(0x80000002,uVar2);
  if (local_c == 0) {
    local_8 = 0x20;
    uVar2 = FUN_00aee3b7(&DAT_0041aedc,0,0,local_b4,&local_8);
    iVar1 = thunk_FUN_00af3bfc(param_1,uVar2);
    if (iVar1 == 0) {
      local_10 = 1;
    }
    local_8 = 0x20;
    uVar2 = FUN_00aee3b7(&DAT_0041aec4,0,0,local_94,&local_8);
    thunk_FUN_00af3bfc(param_1,uVar2);
    thunk_FUN_00af3cc0(param_1);
  }
  if (local_c == 0x542) {
    _memset(local_b4,0,0x20);
    _memset(local_94,0,0x20);
    _sprintf(local_94,(char *)&PTR_DAT_0041aec0,psVar10[3]);
    local_10 = 1;
  }
  local_8 = 0;
  uVar2 = FUN_00aee3b7(&DAT_0041a8fc);
  local_c = FUN_00483a83(uVar2);
  if (local_c != 0) {
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041aeb0);
    local_8 = switchD_00483135::caseD_fffffffd(local_c,uVar2);
    thunk_FUN_00788a7c(local_c);
  }
  if (local_10 == 0) {
    if (local_8 == 0) {
      return 0;
    }
    FUN_00af6c64(_Dst,psVar10,0x9c);
    iVar1 = *(int *)((int)_Dst + 8);
    if (iVar1 == 0) {
      ppuVar9 = &PTR_DAT_0041ae50;
    }
    else {
      if (iVar1 == 10) {
        uVar2 = FUN_00aee3b7(&PTR_DAT_0041ae68);
        FUN_00af6704((int)_Dst + 0x14,uVar2);
        if (*(short *)((int)_Dst + 0xc) == 0x8ae) {
          psVar10 = (size_t *)&DAT_0041ae64;
          goto LAB_00af29d8;
        }
LAB_00af2c12:
        psVar10 = psVar10 + 5;
        goto LAB_00af29d8;
      }
      if (iVar1 != 0x5a) {
        uVar2 = *(undefined4 *)((int)_Dst + 0xc);
        iVar5 = *(int *)((int)_Dst + 4);
        ppuVar9 = &PTR_DAT_0041ae90;
        goto LAB_00af2983;
      }
      ppuVar9 = &PTR_DAT_0041ae7c;
    }
LAB_00af29e9:
    uVar2 = FUN_00aee3b7(ppuVar9);
    FUN_00af6704((int)_Dst + 0x14,uVar2);
    _Dest = psVar10 + 5;
    goto LAB_00af29fd;
  }
  if (local_8 != 0) {
    return 0;
  }
  if (psVar10[4] != 2) {
    if (psVar10[4] != 1) {
      return 0;
    }
    _memset(_Dst,0,*psVar10);
    *(undefined4 *)((int)_Dst + 0x10) = 2;
    uVar2 = FUN_00aee3b7(&DAT_0041aef0,0,0x20019,&param_1);
    iVar1 = thunk_FUN_00af3b38(0x80000002,uVar2);
    if (iVar1 != 0) {
      return 1;
    }
    local_8 = 0x20;
    uVar2 = FUN_00aee3b7(&DAT_0041aedc,0,0,local_30,&local_8);
    iVar1 = thunk_FUN_00af3bfc(param_1,uVar2);
    if (iVar1 == 0) {
      if (1 < local_8) {
        *(int *)((int)_Dst + 4) = local_30[0] + -0x30;
        *(int *)((int)_Dst + 8) = local_2e + -0x30;
      }
      local_8 = 0x20;
      uVar2 = FUN_00aee3b7(&DAT_0041aec4,0,0,local_30,&local_8);
      iVar1 = thunk_FUN_00af3bfc(param_1,uVar2);
      if (iVar1 == 0) {
        lVar8 = _atol(local_30);
        *(long *)((int)_Dst + 0xc) = lVar8;
        local_8 = 0x20;
        uVar2 = FUN_00aee3b7(&DAT_0041aa68,0,0,local_30,&local_8);
        iVar1 = thunk_FUN_00af3bfc(param_1,uVar2);
        if (iVar1 == 0) {
          iVar1 = *(int *)((int)_Dst + 4);
          if (iVar1 == 4) {
            ppuVar9 = (undefined **)&DAT_0041abc8;
          }
          else if (iVar1 == 5) {
            iVar1 = *(int *)((int)_Dst + 8);
            if (iVar1 == 0) {
              ppuVar9 = (undefined **)&DAT_0041acc0;
            }
            else if (iVar1 == 1) {
              ppuVar9 = &PTR_LAB_0041ac88;
            }
            else {
              if (iVar1 != 2) {
                uVar2 = FUN_00aee3b7(&PTR_DAT_0041abe0);
                FUN_00af6704((int)_Dst + 0x14,uVar2);
                goto LAB_00af310a;
              }
              ppuVar9 = &PTR_LAB_0041aa3c;
            }
          }
          else {
            if (iVar1 != 6) {
              pcVar3 = (char *)FUN_00aee3b7(&PTR_DAT_0041abe0,iVar1,*(undefined4 *)((int)_Dst + 8),
                                            *(undefined4 *)((int)_Dst + 0xc));
              _sprintf((char *)_Dest,pcVar3);
              FUN_00af6704((int)_Dst + 0x14,_Dest);
              goto LAB_00af310a;
            }
            if (*(int *)((int)_Dst + 8) != 0) goto LAB_00af310a;
            iVar1 = FUN_00af267c();
            if (iVar1 == 0) {
              ppuVar9 = (undefined **)&DAT_0041aa78;
            }
            else {
              ppuVar9 = (undefined **)&DAT_0041ab24;
            }
          }
          uVar2 = FUN_00aee3b7(ppuVar9);
          FUN_00af6704((int)_Dst + 0x14,uVar2);
          FUN_00af6714((int)_Dst + 0x14,local_30);
        }
      }
    }
LAB_00af310a:
    thunk_FUN_00af3cc0(param_1);
    return 1;
  }
  sVar4 = _atol(local_94);
  if (psVar10[3] == sVar4) {
    FUN_00af6c64(_Dst,psVar10);
    iVar5 = *(int *)((int)_Dst + 4);
    if (iVar5 == 4) {
      ppuVar9 = (undefined **)&DAT_0041abc8;
      goto LAB_00af29e9;
    }
    if (iVar5 == 5) {
      iVar1 = *(int *)((int)_Dst + 8);
      if (iVar1 == 0) {
        uVar2 = FUN_00aee3b7(&DAT_0041acc0);
        FUN_00af6704((int)_Dst + 0x14,uVar2);
        if (*(char *)((int)_Dst + 0x9a) == '\x01') {
          ppuVar9 = (undefined **)&DAT_0041acac;
        }
        else {
          if (*(char *)((int)_Dst + 0x9a) != '\x03') goto LAB_00af2c12;
          ppuVar9 = &PTR_DAT_0041aca0;
        }
        uVar2 = FUN_00aee3b7(ppuVar9);
        FUN_00af6714((int)_Dst + 0x14,uVar2);
        goto LAB_00af2c12;
      }
      if (iVar1 == 1) {
        ppuVar9 = &PTR_LAB_0041ac88;
        goto LAB_00af29e9;
      }
      if (iVar1 == 2) {
        _memset(local_34,0,0x24);
        uVar2 = FUN_00aee3b7(&DAT_0041a8fc);
        local_c = FUN_0051f983(uVar2);
        uVar2 = FUN_00aee3b7(&PTR_DAT_0041ac70);
        pcVar6 = (code *)switchD_00483135::caseD_fffffffd(local_c,uVar2);
        if (pcVar6 == (code *)0x0) {
          FUN_0079626e(local_34);
        }
        else {
          (*pcVar6)(local_34);
        }
        iVar1 = (*(code *)0x26d7e3)(0x59);
        if (iVar1 == 0) {
          if ((*(char *)((int)_Dst + 0x9a) == '\x01') && (local_34[0] == 9)) {
            ppuVar9 = (undefined **)&DAT_0041ac24;
          }
          else {
            ppuVar9 = &PTR_DAT_0041ac04;
          }
        }
        else {
          ppuVar9 = &PTR_DAT_0041ac4c;
        }
        uVar2 = FUN_00aee3b7(ppuVar9);
        FUN_00af6704((int)_Dst + 0x14,uVar2);
        psVar10 = psVar10 + 5;
        goto LAB_00af29d8;
      }
      uVar2 = *(undefined4 *)((int)_Dst + 0xc);
      iVar5 = 5;
    }
    else {
      if (iVar5 == 6) {
        if (*(int *)((int)_Dst + 8) == 0) {
          uVar7 = *(uint *)((int)_Dst + 0xc);
          if (uVar7 < 0x1771) {
            iVar5 = FUN_00af267c();
            iVar1 = (int)_Dst + 0x14;
            if (iVar5 == 0) {
              if (*(char *)((int)_Dst + 0x9a) == '\x01') {
                ppuVar9 = &PTR_DAT_0041ade4;
              }
              else {
                ppuVar9 = (undefined **)&DAT_0041adb8;
              }
            }
            else if (*(char *)((int)_Dst + 0x9a) == '\x01') {
              ppuVar9 = (undefined **)&DAT_0041ae30;
            }
            else {
              ppuVar9 = &PTR_DAT_0041ae04;
            }
            uVar2 = FUN_00aee3b7(ppuVar9);
            FUN_00af6704(iVar1,uVar2);
            FUN_00af6714(iVar1,psVar10 + 5);
            uVar2 = FUN_00af26d0();
            pcVar3 = (char *)FUN_00aee3b7(&DAT_0041adb0,uVar2);
            _sprintf((char *)_Dest,pcVar3);
            FUN_00af6714(iVar1,_Dest);
            goto LAB_00af2af6;
          }
        }
        else {
LAB_00af2af6:
          uVar7 = *(uint *)((int)_Dst + 0xc);
        }
        if (uVar7 != 0x1771) {
          pcVar3 = (char *)FUN_00aee3b7(&DAT_0041acdc,*(undefined4 *)((int)_Dst + 4),
                                        *(undefined4 *)((int)_Dst + 8));
          _sprintf((char *)_Dest,pcVar3);
          FUN_00af6704((int)_Dst + 0x14,_Dest);
          uVar2 = FUN_00af26d0();
          _sprintf((char *)_Dest,"_o/",uVar2);
          FUN_00af6714((int)_Dst + 0x14,_Dest);
          return 1;
        }
        iVar1 = FUN_00af267c();
        if (iVar1 == 0) {
          if (*(char *)((int)_Dst + 0x9a) == '\x01') {
            puVar11 = &DAT_0041ad20;
          }
          else {
            puVar11 = &DAT_0041acf8;
          }
        }
        else if (*(char *)((int)_Dst + 0x9a) == '\x01') {
          puVar11 = &DAT_0041ad7c;
        }
        else {
          puVar11 = &DAT_0041ad54;
        }
        uVar2 = FUN_00aee3b7(puVar11);
        FUN_00af6704((int)_Dst + 0x14,uVar2);
        FUN_00af6714((int)_Dst + 0x14,psVar10 + 5);
        uVar2 = FUN_00af26d0();
        pcVar3 = (char *)FUN_00aee3b7(&DAT_0041adb0,uVar2);
        _sprintf((char *)_Dest,pcVar3);
LAB_00af29fd:
        FUN_00af6714((int)_Dst + 0x14,_Dest);
        return 1;
      }
      uVar2 = *(undefined4 *)((int)_Dst + 0xc);
      iVar1 = *(int *)((int)_Dst + 8);
    }
    ppuVar9 = &PTR_DAT_0041abe0;
LAB_00af2983:
    pcVar3 = (char *)FUN_00aee3b7(ppuVar9,iVar5,iVar1,uVar2);
    _sprintf((char *)_Dest,pcVar3);
    FUN_00af6704((int)_Dst + 0x14,_Dest);
    return 1;
  }
  _memset(_Dst,0,*psVar10);
  *(undefined4 *)((int)_Dst + 0x10) = 2;
  uVar7 = _atol(local_94);
  *(uint *)((int)_Dst + 0xc) = uVar7;
  if (uVar7 < 0x1464) {
    if (uVar7 != 0x1463) {
      if (uVar7 < 0xfd8) {
        if (uVar7 != 0xfd7) {
          if (uVar7 == 0x565) {
            *(undefined4 *)((int)_Dst + 4) = 4;
            *(undefined4 *)((int)_Dst + 8) = 0;
            uVar2 = FUN_00aee3b7(&DAT_0041ab48);
            FUN_00af6704((int)_Dst + 0x14,uVar2);
          }
          else if (uVar7 != 0x893) {
            if (uVar7 == 0xa28) {
              *(undefined4 *)((int)_Dst + 4) = 5;
              *(undefined4 *)((int)_Dst + 8) = 1;
              uVar2 = FUN_00aee3b7(&PTR_LAB_0041ac88);
              FUN_00af6704((int)_Dst + 0x14,uVar2);
              if (*psVar10 != 0x9c) {
                return 1;
              }
              if ((short)psVar10[0x25] == 0) {
                return 1;
              }
              pcVar3 = (char *)FUN_00aee3b7(&DAT_0041ab60,(short)psVar10[0x25]);
              _sprintf((char *)_Dest,pcVar3);
              goto LAB_00af29fd;
            }
            if (uVar7 == 0xece) {
              *(undefined4 *)((int)_Dst + 4) = 5;
              *(undefined4 *)((int)_Dst + 8) = 2;
              iVar1 = FUN_00af267c();
              if (iVar1 == 0) {
                ppuVar9 = (undefined **)&DAT_0041ab74;
              }
              else {
                ppuVar9 = &PTR_LAB_0041ab9c;
              }
              goto LAB_00af2e10;
            }
            goto LAB_00af2e94;
          }
          *(undefined4 *)((int)_Dst + 4) = 5;
          *(undefined4 *)((int)_Dst + 8) = 0;
          ppuVar9 = (undefined **)&DAT_0041acc0;
LAB_00af2e10:
          uVar2 = FUN_00aee3b7(ppuVar9);
          FUN_00af6704((int)_Dst + 0x14,uVar2);
          return 1;
        }
      }
      else if (((uVar7 != 0xfea) && (uVar7 != 0x13b8)) && (uVar7 != 0x13f8)) {
LAB_00af2e94:
        if ((uVar7 < 0x1518) || (0x1643 < uVar7)) {
          *(size_t *)((int)_Dst + 4) = psVar10[1];
          *(size_t *)((int)_Dst + 8) = psVar10[2];
          uVar2 = FUN_00aee3b7(&PTR_DAT_0041aab0);
          FUN_00af6704((int)_Dst + 0x14,uVar2);
          pcVar3 = (char *)FUN_00aee3b7(&PTR_DAT_0041aa9c,*(undefined4 *)((int)_Dst + 4),
                                        *(undefined4 *)((int)_Dst + 8),
                                        *(undefined4 *)((int)_Dst + 0xc));
          _sprintf((char *)_Dest,pcVar3);
          FUN_00af6714((int)_Dst + 0x14,_Dest);
          return 1;
        }
        *(undefined4 *)((int)_Dst + 4) = 6;
        *(undefined4 *)((int)_Dst + 8) = 0;
        iVar1 = FUN_00af267c();
        if (iVar1 == 0) {
          ppuVar9 = &PTR_DAT_0041aacc;
        }
        else {
          ppuVar9 = (undefined **)&DAT_0041aaf8;
        }
        goto LAB_00af2e10;
      }
    }
LAB_00af2e3e:
    *(undefined4 *)((int)_Dst + 4) = 6;
    *(undefined4 *)((int)_Dst + 8) = 0;
    iVar1 = FUN_00af267c();
    if (iVar1 == 0) {
      puVar11 = &DAT_0041aa78;
    }
    else {
      puVar11 = &DAT_0041ab24;
    }
  }
  else {
    if (((((uVar7 == 0x146f) || (uVar7 == 0x14bc)) || (uVar7 == 0x14f5)) ||
        ((uVar7 == 0x1508 || (uVar7 == 0x1560)))) || (uVar7 == 0x15e0)) goto LAB_00af2e3e;
    if (uVar7 != 0x1771) goto LAB_00af2e94;
    *(undefined4 *)((int)_Dst + 4) = 6;
    *(undefined4 *)((int)_Dst + 8) = 0;
    iVar1 = FUN_00af267c();
    if (iVar1 == 0) {
      puVar11 = &DAT_0041acf8;
    }
    else {
      puVar11 = &DAT_0041ad54;
    }
  }
  uVar2 = FUN_00aee3b7(puVar11);
  FUN_00af6704((int)_Dst + 0x14,uVar2);
  psVar10 = (size_t *)FUN_00af26d0();
LAB_00af29d8:
  FUN_00af6714((int)_Dst + 0x14,psVar10);
  return 1;
}

