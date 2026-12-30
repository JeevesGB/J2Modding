// FUN_005dc462 at 005dc462

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_005dc462(undefined4 param_1,byte *param_2,wchar_t *param_3)

{
  byte bVar1;
  short *psVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  byte bVar8;
  size_t sVar9;
  wchar_t *pwVar10;
  bool bVar11;
  longlong lVar12;
  wchar_t *pwVar13;
  undefined4 local_264;
  undefined4 local_260;
  size_t local_258;
  int local_254;
  undefined4 local_250;
  int local_24c;
  int local_248;
  wchar_t *local_244;
  int local_240;
  int local_23c;
  undefined4 local_238;
  byte *local_234;
  int local_230;
  undefined1 local_22c;
  char local_22b;
  int local_228;
  size_t local_224;
  wchar_t *local_220;
  int local_21c;
  wchar_t *local_218;
  uint local_214;
  wchar_t local_210 [22];
  undefined1 local_1e4 [467];
  undefined2 local_11;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)local_1e4;
  bVar8 = *param_2;
  local_254 = 0;
  local_224 = 0;
  local_228 = 0;
  local_244 = (wchar_t *)0x0;
  local_238 = param_1;
  do {
    if ((bVar8 == 0) || (local_234 = param_2 + 1, local_228 < 0)) {
      return local_228;
    }
    if (((char)bVar8 < ' ') || ('x' < (char)bVar8)) {
      uVar5 = 0;
    }
    else {
      uVar5 = (int)(char)(&DAT_00c6c958)[(char)bVar8] & 0xf;
    }
    local_254 = (int)(char)(&DAT_00c6c978)[uVar5 * 8 + local_254] >> 4;
    local_218 = param_3;
    switch(local_254) {
    case 0:
switchD_005dc4f9_caseD_0:
      local_240 = 0;
      if ((PTR_DAT_00ae9c40[(uint)bVar8 * 2 + 1] & 0x80) != 0) {
        write_char();
        local_234 = param_2 + 2;
      }
      write_char();
      break;
    case 1:
      local_21c = -1;
      local_250 = 0;
      local_248 = 0;
      local_23c = 0;
      local_230 = 0;
      local_214 = 0;
      local_240 = 0;
      break;
    case 2:
      if (bVar8 == 0x20) {
        local_214 = local_214 | 2;
      }
      else if (bVar8 == 0x23) {
        local_214 = local_214 | 0x80;
      }
      else if (bVar8 == 0x2b) {
        local_214 = local_214 | 1;
      }
      else if (bVar8 == 0x2d) {
        local_214 = local_214 | 4;
      }
      else if (bVar8 == 0x30) {
        local_214 = local_214 | 8;
      }
      break;
    case 3:
      if (bVar8 == 0x2a) {
        local_23c = *(int *)param_3;
        local_218 = param_3 + 2;
        if (local_23c < 0) {
          local_214 = local_214 | 4;
          local_23c = -local_23c;
        }
      }
      else {
        local_23c = (char)bVar8 + -0x30 + local_23c * 10;
      }
      break;
    case 4:
      local_21c = 0;
      break;
    case 5:
      if (bVar8 == 0x2a) {
        local_21c = *(int *)param_3;
        local_218 = param_3 + 2;
        if (local_21c < 0) {
          local_21c = -1;
        }
      }
      else {
        local_21c = (char)bVar8 + -0x30 + local_21c * 10;
      }
      break;
    case 6:
      if (bVar8 == 0x49) {
        bVar1 = *local_234;
        if ((bVar1 == 0x36) && (param_2[2] == 0x34)) {
          local_234 = param_2 + 3;
          local_214 = local_214 | 0x8000;
        }
        else if ((bVar1 == 0x33) && (param_2[2] == 0x32)) {
          local_234 = param_2 + 3;
          local_214 = local_214 & 0xffff7fff;
        }
        else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                 ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
          local_254 = 0;
          goto switchD_005dc4f9_caseD_0;
        }
      }
      else if (bVar8 == 0x68) {
        local_214 = local_214 | 0x20;
      }
      else if (bVar8 == 0x6c) {
        local_214 = local_214 | 0x10;
      }
      else if (bVar8 == 0x77) {
        local_214 = local_214 | 0x800;
      }
      break;
    case 7:
      if ((char)bVar8 < 'h') {
        if ((char)bVar8 < 'e') {
          if ((char)bVar8 < 'Y') {
            if (bVar8 != 0x58) {
              if (bVar8 == 0x43) {
                if ((local_214 & 0x830) == 0) {
                  local_214 = local_214 | 0x800;
                }
                goto LAB_005dc778;
              }
              if ((bVar8 != 0x45) && (bVar8 != 0x47)) {
                if (bVar8 == 0x53) {
                  if ((local_214 & 0x830) == 0) {
                    local_214 = local_214 | 0x800;
                  }
                  goto LAB_005dc701;
                }
                goto LAB_005dcacc;
              }
              local_250 = 1;
              bVar8 = bVar8 + 0x20;
              goto LAB_005dc74c;
            }
LAB_005dc97e:
            local_24c = 7;
LAB_005dc981:
            local_224 = 0x10;
            if ((local_214 & 0x80) != 0) {
              local_22b = (char)local_24c + 'Q';
              local_22c = 0x30;
              local_230 = 2;
            }
            goto LAB_005dc7c3;
          }
          if (bVar8 == 0x5a) {
            local_218 = param_3 + 2;
            psVar2 = *(short **)param_3;
            pwVar13 = (wchar_t *)PTR_DAT_00ae97d4;
            pwVar4 = (wchar_t *)PTR_DAT_00ae97d4;
            if ((psVar2 == (short *)0x0) ||
               (local_220 = *(wchar_t **)(psVar2 + 2), pwVar4 = (wchar_t *)PTR_DAT_00ae97d4,
               local_220 == (wchar_t *)0x0)) goto LAB_005dc8f2;
            local_224 = (size_t)*psVar2;
            if ((local_214 & 0x800) == 0) {
              local_240 = 0;
            }
            else {
              local_224 = (int)local_224 / 2;
              local_240 = 1;
            }
          }
          else if (bVar8 == 99) {
LAB_005dc778:
            local_218 = param_3 + 2;
            if ((local_214 & 0x810) == 0) {
              local_210[0]._0_1_ = (char)*param_3;
              local_224 = 1;
            }
            else {
              local_224 = _wctomb((char *)local_210,*param_3);
              if ((int)local_224 < 0) {
                local_248 = 1;
              }
            }
            local_220 = local_210;
          }
          else if (bVar8 == 100) goto LAB_005dc7b8;
        }
        else {
LAB_005dc74c:
          local_214 = local_214 | 0x40;
          pwVar10 = local_210;
          pwVar13 = local_210;
          if (local_21c < 0) {
            local_21c = 6;
          }
          else if (local_21c == 0) {
            if (bVar8 == 0x67) {
              local_21c = 1;
            }
          }
          else {
            if (0x200 < local_21c) {
              local_21c = 0x200;
            }
            if ((0xa3 < local_21c) &&
               (local_220 = local_210, local_244 = _malloc(local_21c + 0x15d), pwVar10 = local_244,
               pwVar13 = local_244, local_244 == (wchar_t *)0x0)) {
              local_21c = 0xa3;
              pwVar10 = local_210;
              pwVar13 = local_220;
            }
          }
          local_220 = pwVar13;
          local_264 = *(undefined4 *)local_218;
          local_260 = *(undefined4 *)(local_218 + 2);
          local_218 = local_218 + 4;
          (*(code *)PTR___cfltcvt_00ae9d48)(&local_264,pwVar10,(int)(char)bVar8,local_21c,local_250)
          ;
          uVar5 = local_214 & 0x80;
          if ((uVar5 != 0) && (local_21c == 0)) {
            (*(code *)PTR___forcdecpt_00ae9d54)(pwVar10);
          }
          if ((bVar8 == 0x67) && (uVar5 == 0)) {
            (*(code *)PTR___cropzeros_00ae9d4c)(pwVar10);
          }
          pwVar13 = pwVar10;
          pwVar4 = local_220;
          if ((char)*pwVar10 == '-') {
            local_214 = local_214 | 0x100;
            pwVar13 = (wchar_t *)((int)pwVar10 + 1);
            pwVar4 = (wchar_t *)((int)pwVar10 + 1);
          }
LAB_005dc8f2:
          local_220 = pwVar4;
          local_224 = _strlen((char *)pwVar13);
        }
LAB_005dcacc:
        uVar5 = local_214;
        if (local_248 == 0) {
          if ((local_214 & 0x40) != 0) {
            if ((local_214 & 0x100) == 0) {
              if ((local_214 & 1) == 0) {
                if ((local_214 & 2) == 0) goto LAB_005dcb04;
                local_22c = 0x20;
              }
              else {
                local_22c = 0x2b;
              }
            }
            else {
              local_22c = 0x2d;
            }
            local_230 = 1;
          }
LAB_005dcb04:
          iVar7 = (local_23c - local_230) - local_224;
          if ((local_214 & 0xc) == 0) {
            write_multi_char(0x20,iVar7,local_238);
          }
          uVar3 = local_238;
          write_string(local_230);
          if (((uVar5 & 8) != 0) && ((uVar5 & 4) == 0)) {
            write_multi_char(0x30,iVar7,uVar3);
          }
          if ((local_240 == 0) || ((int)local_224 < 1)) {
            write_string(local_224);
          }
          else {
            local_258 = local_224;
            pwVar10 = local_220;
            do {
              local_258 = local_258 - 1;
              iVar6 = _wctomb((char *)((int)&local_11 + 1),*pwVar10);
              pwVar10 = pwVar10 + 1;
              if (iVar6 < 1) break;
              write_string(iVar6);
            } while (local_258 != 0);
          }
          if ((local_214 & 4) != 0) {
            write_multi_char(0x20,iVar7,local_238);
          }
        }
      }
      else {
        if (bVar8 == 0x69) {
LAB_005dc7b8:
          local_214 = local_214 | 0x40;
LAB_005dc7bc:
          local_224 = 10;
LAB_005dc7c3:
          if ((local_214 & 0x8000) == 0) {
            local_218 = param_3 + 2;
            if ((local_214 & 0x20) == 0) {
              uVar5 = *(uint *)param_3;
              if ((local_214 & 0x40) == 0) {
                iVar7 = 0;
                goto LAB_005dca16;
              }
            }
            else if ((local_214 & 0x40) == 0) {
              uVar5 = (uint)(ushort)*param_3;
            }
            else {
              uVar5 = (uint)*param_3;
            }
            iVar7 = (int)uVar5 >> 0x1f;
          }
          else {
            uVar5 = *(uint *)param_3;
            iVar7 = *(int *)(param_3 + 2);
            local_218 = param_3 + 4;
          }
LAB_005dca16:
          if ((((local_214 & 0x40) != 0) && (iVar7 < 1)) && (iVar7 < 0)) {
            bVar11 = uVar5 != 0;
            uVar5 = -uVar5;
            iVar7 = -(iVar7 + (uint)bVar11);
            local_214 = local_214 | 0x100;
          }
          if ((local_214 & 0x8000) == 0) {
            iVar7 = 0;
          }
          lVar12 = CONCAT44(iVar7,uVar5);
          if (local_21c < 0) {
            local_21c = 1;
          }
          else {
            local_214 = local_214 & 0xfffffff7;
            if (0x200 < local_21c) {
              local_21c = 0x200;
            }
          }
          if (uVar5 == 0 && iVar7 == 0) {
            local_230 = 0;
          }
          pwVar10 = &local_11;
          while( true ) {
            sVar9 = (size_t)lVar12;
            iVar7 = local_21c + -1;
            if ((local_21c < 1) && (lVar12 == 0)) break;
            local_21c = iVar7;
            lVar12 = __aulldvrm(lVar12,local_224,(int)local_224 >> 0x1f);
            iVar7 = extraout_ECX + 0x30;
            if (0x39 < iVar7) {
              iVar7 = iVar7 + local_24c;
            }
            *(char *)pwVar10 = (char)iVar7;
            pwVar10 = (wchar_t *)((int)pwVar10 + -1);
            local_258 = sVar9;
          }
          local_224 = (int)&local_11 + -(int)pwVar10;
          local_220 = (wchar_t *)((int)pwVar10 + 1);
          local_21c = iVar7;
          if (((local_214 & 0x200) != 0) && ((*(char *)local_220 != '0' || (local_224 == 0)))) {
            *(char *)pwVar10 = '0';
            local_224 = (int)&local_11 + -(int)pwVar10 + 1;
            local_220 = pwVar10;
          }
          goto LAB_005dcacc;
        }
        if (bVar8 != 0x6e) {
          if (bVar8 == 0x6f) {
            local_224 = 8;
            if ((local_214 & 0x80) != 0) {
              local_214 = local_214 | 0x200;
            }
            goto LAB_005dc7c3;
          }
          if (bVar8 == 0x70) {
            local_21c = 8;
            goto LAB_005dc97e;
          }
          if (bVar8 == 0x73) {
LAB_005dc701:
            iVar7 = local_21c;
            if (local_21c == -1) {
              iVar7 = 0x7fffffff;
            }
            local_218 = param_3 + 2;
            local_220 = *(wchar_t **)param_3;
            if ((local_214 & 0x810) == 0) {
              pwVar10 = local_220;
              if (local_220 == (wchar_t *)0x0) {
                pwVar10 = (wchar_t *)PTR_DAT_00ae97d4;
                local_220 = (wchar_t *)PTR_DAT_00ae97d4;
              }
              for (; (iVar7 != 0 && (iVar7 = iVar7 + -1, (char)*pwVar10 != '\0'));
                  pwVar10 = (wchar_t *)((int)pwVar10 + 1)) {
              }
              local_224 = (int)pwVar10 - (int)local_220;
            }
            else {
              if (local_220 == (wchar_t *)0x0) {
                local_220 = (wchar_t *)PTR_DAT_00ae97d8;
              }
              local_240 = 1;
              for (pwVar10 = local_220; (iVar7 != 0 && (iVar7 = iVar7 + -1, *pwVar10 != L'\0'));
                  pwVar10 = pwVar10 + 1) {
              }
              local_224 = (int)pwVar10 - (int)local_220 >> 1;
            }
            goto LAB_005dcacc;
          }
          if (bVar8 != 0x75) {
            if (bVar8 != 0x78) goto LAB_005dcacc;
            local_24c = 0x27;
            goto LAB_005dc981;
          }
          goto LAB_005dc7bc;
        }
        local_218 = param_3 + 2;
        if ((local_214 & 0x20) == 0) {
          **(int **)param_3 = local_228;
        }
        else {
          *(undefined2 *)*(int **)param_3 = (undefined2)local_228;
        }
        local_248 = 1;
      }
      if (local_244 != (wchar_t *)0x0) {
        _free(local_244);
        local_244 = (wchar_t *)0x0;
      }
    }
    bVar8 = *local_234;
    param_3 = local_218;
    param_2 = local_234;
  } while( true );
}

