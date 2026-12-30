// FUN_007c9f59 at 007c9f59

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_007c9f59(undefined4 param_1,ushort *param_2,wchar_t *param_3)

{
  ushort uVar1;
  wchar_t wVar2;
  short *psVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  uint uVar6;
  wchar_t *pwVar7;
  int extraout_ECX;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  bool bVar12;
  longlong lVar13;
  wchar_t *pwVar14;
  uint local_468;
  uint local_464;
  int local_45c;
  uint local_458;
  undefined4 local_454;
  int local_450;
  int local_44c;
  size_t local_448;
  int local_444;
  wchar_t *local_440;
  undefined4 local_43c;
  char local_438;
  undefined1 local_437;
  undefined2 local_434;
  short local_432;
  int local_430;
  uint local_42c;
  int local_428;
  ushort *local_424;
  int local_420;
  wchar_t *local_41c;
  size_t local_418;
  uint local_414;
  wchar_t *local_410;
  uint local_40c;
  wchar_t local_408 [16];
  undefined1 local_3e8 [479];
  undefined2 local_209;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)local_3e8;
  uVar10 = *param_2;
  local_450 = 0;
  local_418 = 0;
  local_420 = 0;
  local_440 = (wchar_t *)0x0;
  local_43c = param_1;
  do {
    if (uVar10 == 0) {
      return local_420;
    }
    local_424 = param_2 + 1;
    if (local_420 < 0) {
      return local_420;
    }
    if ((uVar10 < 0x20) || (0x78 < uVar10)) {
      uVar6 = 0;
    }
    else {
      uVar6 = (int)(char)(&DAT_00c6c958)[uVar10] & 0xf;
    }
    local_450 = (int)(char)(&DAT_00c6c978)[uVar6 * 8 + local_450] >> 4;
    local_410 = param_3;
    switch(local_450) {
    case 0:
switchD_007c9ff6_caseD_0:
      local_430 = 1;
      write_char(uVar10);
      break;
    case 1:
      local_414 = 0xffffffff;
      local_454 = 0;
      local_44c = 0;
      local_42c = 0;
      local_428 = 0;
      local_40c = 0;
      local_430 = 0;
      break;
    case 2:
      if (uVar10 == 0x20) {
        local_40c = local_40c | 2;
      }
      else if (uVar10 == 0x23) {
        local_40c = local_40c | 0x80;
      }
      else if (uVar10 == 0x2b) {
        local_40c = local_40c | 1;
      }
      else if (uVar10 == 0x2d) {
        local_40c = local_40c | 4;
      }
      else if (uVar10 == 0x30) {
        local_40c = local_40c | 8;
      }
      break;
    case 3:
      if (uVar10 == 0x2a) {
        local_42c = *(uint *)param_3;
        local_410 = param_3 + 2;
        if ((int)local_42c < 0) {
          local_40c = local_40c | 4;
          local_42c = -local_42c;
        }
      }
      else {
        local_42c = (uVar10 - 0x30) + local_42c * 10;
      }
      break;
    case 4:
      local_414 = 0;
      break;
    case 5:
      if (uVar10 == 0x2a) {
        local_414 = *(uint *)param_3;
        local_410 = param_3 + 2;
        if ((int)local_414 < 0) {
          local_414 = 0xffffffff;
        }
      }
      else {
        local_414 = (uVar10 - 0x30) + local_414 * 10;
      }
      break;
    case 6:
      if (uVar10 == 0x49) {
        uVar1 = *local_424;
        if ((uVar1 == 0x36) && (param_2[2] == 0x34)) {
          local_424 = param_2 + 3;
          local_40c = local_40c | 0x8000;
        }
        else if ((uVar1 == 0x33) && (param_2[2] == 0x32)) {
          local_424 = param_2 + 3;
          local_40c = local_40c & 0xffff7fff;
        }
        else if (((((uVar1 != 100) && (uVar1 != 0x69)) && (uVar1 != 0x6f)) &&
                 ((uVar1 != 0x75 && (uVar1 != 0x78)))) && (uVar1 != 0x58)) {
          local_450 = 0;
          goto switchD_007c9ff6_caseD_0;
        }
      }
      else if (uVar10 == 0x68) {
        local_40c = local_40c | 0x20;
      }
      else if (uVar10 == 0x6c) {
        local_40c = local_40c | 0x10;
      }
      else if (uVar10 == 0x77) {
        local_40c = local_40c | 0x800;
      }
      break;
    case 7:
      if (uVar10 < 0x68) {
        if (uVar10 < 0x65) {
          if (uVar10 < 0x59) {
            if (uVar10 != 0x58) {
              if (uVar10 == 0x43) {
                if ((local_40c & 0x830) == 0) {
                  local_40c = local_40c | 0x20;
                }
                goto LAB_007ca298;
              }
              if ((uVar10 != 0x45) && (uVar10 != 0x47)) {
                if (uVar10 == 0x53) {
                  if ((local_40c & 0x830) == 0) {
                    local_40c = local_40c | 0x20;
                  }
                  goto LAB_007ca1fc;
                }
                goto LAB_007ca5ed;
              }
              local_454 = 1;
              uVar10 = uVar10 + 0x20;
              goto LAB_007ca26d;
            }
LAB_007ca49f:
            local_444 = 7;
LAB_007ca4a2:
            local_418 = 0x10;
            if ((local_40c & 0x80) != 0) {
              local_432 = (short)local_444 + 0x51;
              local_434 = 0x30;
              local_428 = 2;
            }
            goto LAB_007ca2f4;
          }
          if (uVar10 == 0x5a) {
            local_410 = param_3 + 2;
            psVar3 = *(short **)param_3;
            pwVar14 = (wchar_t *)PTR_DAT_00ae97d4;
            pwVar5 = (wchar_t *)PTR_DAT_00ae97d4;
            if ((psVar3 == (short *)0x0) ||
               (local_41c = *(wchar_t **)(psVar3 + 2), pwVar5 = (wchar_t *)PTR_DAT_00ae97d4,
               local_41c == (wchar_t *)0x0)) goto LAB_007ca41f;
            local_418 = (size_t)*psVar3;
            if ((local_40c & 0x800) == 0) {
              local_430 = 0;
            }
            else {
              local_418 = (int)local_418 / 2;
              local_430 = 1;
            }
          }
          else if (uVar10 == 99) {
LAB_007ca298:
            local_410 = param_3 + 2;
            wVar2 = *param_3;
            local_458 = (uint)(ushort)wVar2;
            local_430 = 1;
            if ((local_40c & 0x20) == 0) {
              local_408[0] = wVar2;
            }
            else {
              local_438 = (char)wVar2;
              local_437 = 0;
              iVar11 = _mbtowc(local_408,&local_438,DAT_00ae9948);
              if (iVar11 < 0) {
                local_44c = 1;
              }
            }
            local_418 = 1;
            local_41c = local_408;
          }
          else if (uVar10 == 100) goto LAB_007ca2e9;
        }
        else {
LAB_007ca26d:
          local_40c = local_40c | 0x40;
          pwVar7 = local_408;
          pwVar14 = local_408;
          if ((int)local_414 < 0) {
            local_414 = 6;
          }
          else if (local_414 == 0) {
            if (uVar10 == 0x67) {
              local_414 = 1;
            }
          }
          else {
            if (0x200 < (int)local_414) {
              local_414 = 0x200;
            }
            if ((0xa3 < (int)local_414) &&
               (local_41c = local_408, local_440 = _malloc(local_414 + 0x15d), pwVar7 = local_440,
               pwVar14 = local_440, local_440 == (wchar_t *)0x0)) {
              local_414 = 0xa3;
              pwVar7 = local_408;
              pwVar14 = local_41c;
            }
          }
          local_41c = pwVar14;
          local_468 = *(uint *)local_410;
          local_464 = *(uint *)(local_410 + 2);
          local_410 = local_410 + 4;
          (*(code *)PTR___cfltcvt_00ae9d48)(&local_468,pwVar7,(int)(char)uVar10,local_414,local_454)
          ;
          uVar6 = local_40c & 0x80;
          if ((uVar6 != 0) && (local_414 == 0)) {
            (*(code *)PTR___forcdecpt_00ae9d54)(pwVar7);
          }
          if ((uVar10 == 0x67) && (uVar6 == 0)) {
            (*(code *)PTR___cropzeros_00ae9d4c)(pwVar7);
          }
          pwVar14 = pwVar7;
          pwVar5 = local_41c;
          if ((byte)*pwVar7 == 0x2d) {
            local_40c = local_40c | 0x100;
            pwVar14 = (wchar_t *)((int)pwVar7 + 1);
            pwVar5 = (wchar_t *)((int)pwVar7 + 1);
          }
LAB_007ca41f:
          local_41c = pwVar5;
          local_418 = _strlen((char *)pwVar14);
        }
LAB_007ca5ed:
        if (local_44c == 0) {
          if ((local_40c & 0x40) != 0) {
            if ((local_40c & 0x100) == 0) {
              if ((local_40c & 1) == 0) {
                if ((local_40c & 2) == 0) goto LAB_007ca628;
                local_434 = 0x20;
              }
              else {
                local_434 = 0x2b;
              }
            }
            else {
              local_434 = 0x2d;
            }
            local_428 = 1;
          }
LAB_007ca628:
          iVar11 = (local_42c - local_428) - local_418;
          if ((local_40c & 0xc) == 0) {
            write_multi_char(0x20,iVar11,local_43c);
          }
          uVar4 = local_43c;
          write_string(local_428);
          if (((local_40c & 8) != 0) && ((local_40c & 4) == 0)) {
            write_multi_char(0x30,iVar11,uVar4);
          }
          if ((local_430 == 0) && (0 < (int)local_418)) {
            local_448 = local_418;
            pwVar7 = local_41c;
            do {
              local_448 = local_448 - 1;
              local_45c = _mbtowc((wchar_t *)&local_458,(char *)pwVar7,DAT_00ae9948);
              if (local_45c < 1) break;
              write_char(local_458);
              pwVar7 = (wchar_t *)((int)pwVar7 + local_45c);
            } while (0 < (int)local_448);
          }
          else {
            write_string(local_418);
          }
          if ((local_40c & 4) != 0) {
            write_multi_char(0x20,iVar11,local_43c);
          }
        }
      }
      else {
        if (uVar10 == 0x69) {
LAB_007ca2e9:
          local_40c = local_40c | 0x40;
LAB_007ca2ed:
          local_418 = 10;
LAB_007ca2f4:
          if ((local_40c & 0x8000) == 0) {
            local_410 = param_3 + 2;
            if ((local_40c & 0x20) == 0) {
              uVar6 = *(uint *)param_3;
              if ((local_40c & 0x40) == 0) {
                uVar9 = 0;
                goto LAB_007ca537;
              }
            }
            else if ((local_40c & 0x40) == 0) {
              uVar6 = (uint)(ushort)*param_3;
            }
            else {
              uVar6 = (uint)*param_3;
            }
            uVar9 = (int)uVar6 >> 0x1f;
          }
          else {
            uVar6 = *(uint *)param_3;
            uVar9 = *(uint *)(param_3 + 2);
            local_410 = param_3 + 4;
          }
LAB_007ca537:
          if ((((local_40c & 0x40) != 0) && ((int)uVar9 < 1)) && ((int)uVar9 < 0)) {
            bVar12 = uVar6 != 0;
            uVar6 = -uVar6;
            uVar9 = -(uVar9 + bVar12);
            local_40c = local_40c | 0x100;
          }
          if ((local_40c & 0x8000) == 0) {
            uVar9 = 0;
          }
          lVar13 = CONCAT44(uVar9,uVar6);
          if ((int)local_414 < 0) {
            local_414 = 1;
          }
          else {
            local_40c = local_40c & 0xfffffff7;
            if (0x200 < (int)local_414) {
              local_414 = 0x200;
            }
          }
          if (uVar6 == 0 && uVar9 == 0) {
            local_428 = 0;
          }
          pwVar7 = &local_209;
          while( true ) {
            iVar11 = (int)lVar13;
            uVar6 = local_414 - 1;
            if (((int)local_414 < 1) && (lVar13 == 0)) break;
            local_414 = uVar6;
            lVar13 = __aulldvrm(lVar13,local_418,(int)local_418 >> 0x1f);
            iVar8 = extraout_ECX + 0x30;
            if (0x39 < iVar8) {
              iVar8 = iVar8 + local_444;
            }
            *(byte *)pwVar7 = (byte)iVar8;
            pwVar7 = (wchar_t *)((int)pwVar7 + -1);
            local_45c = iVar11;
          }
          local_418 = (int)&local_209 + -(int)pwVar7;
          local_41c = (wchar_t *)((int)pwVar7 + 1);
          local_414 = uVar6;
          if (((local_40c & 0x200) != 0) && ((*(byte *)local_41c != 0x30 || (local_418 == 0)))) {
            *(byte *)pwVar7 = 0x30;
            local_418 = (int)&local_209 + -(int)pwVar7 + 1;
            local_41c = pwVar7;
          }
          goto LAB_007ca5ed;
        }
        if (uVar10 != 0x6e) {
          if (uVar10 == 0x6f) {
            local_418 = 8;
            if ((local_40c & 0x80) != 0) {
              local_40c = local_40c | 0x200;
            }
            goto LAB_007ca2f4;
          }
          if (uVar10 == 0x70) {
            local_414 = 8;
            goto LAB_007ca49f;
          }
          if (uVar10 == 0x73) {
LAB_007ca1fc:
            uVar6 = local_414;
            if (local_414 == 0xffffffff) {
              uVar6 = 0x7fffffff;
            }
            local_410 = param_3 + 2;
            local_41c = *(wchar_t **)param_3;
            if ((local_40c & 0x20) == 0) {
              if (local_41c == (wchar_t *)0x0) {
                local_41c = (wchar_t *)PTR_DAT_00ae97d8;
              }
              local_430 = 1;
              for (pwVar7 = local_41c; (uVar6 != 0 && (uVar6 = uVar6 - 1, *pwVar7 != L'\0'));
                  pwVar7 = pwVar7 + 1) {
              }
              local_418 = (int)pwVar7 - (int)local_41c >> 1;
            }
            else {
              if (local_41c == (wchar_t *)0x0) {
                local_41c = (wchar_t *)PTR_DAT_00ae97d4;
              }
              local_418 = 0;
              pwVar7 = local_41c;
              if (0 < (int)uVar6) {
                do {
                  if ((byte)*pwVar7 == 0) break;
                  if ((PTR_DAT_00ae9c40[(uint)(byte)*pwVar7 * 2 + 1] & 0x80) != 0) {
                    pwVar7 = (wchar_t *)((int)pwVar7 + 1);
                  }
                  pwVar7 = (wchar_t *)((int)pwVar7 + 1);
                  local_418 = local_418 + 1;
                } while ((int)local_418 < (int)uVar6);
              }
            }
            goto LAB_007ca5ed;
          }
          if (uVar10 != 0x75) {
            if (uVar10 != 0x78) goto LAB_007ca5ed;
            local_444 = 0x27;
            goto LAB_007ca4a2;
          }
          goto LAB_007ca2ed;
        }
        local_410 = param_3 + 2;
        if ((local_40c & 0x20) == 0) {
          **(int **)param_3 = local_420;
        }
        else {
          *(undefined2 *)*(int **)param_3 = (undefined2)local_420;
        }
        local_44c = 1;
      }
      if (local_440 != (wchar_t *)0x0) {
        _free(local_440);
        local_440 = (wchar_t *)0x0;
      }
    }
    uVar10 = *local_424;
    param_3 = local_410;
    param_2 = local_424;
  } while( true );
}

