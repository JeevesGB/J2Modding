// FUN_00986074 at 00986074

int __thiscall FUN_00986074(int param_1,uint param_2,int *param_3)

{
  WCHAR WVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar6;
  uint *puVar7;
  LPCWSTR pWVar8;
  int iVar9;
  uint uVar10;
  undefined1 local_88 [4];
  int local_84;
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  byte local_70 [2];
  undefined4 local_6e;
  int local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  undefined4 *local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  byte local_38 [4];
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  byte local_21;
  uint local_20;
  LPCWSTR local_1c;
  byte local_18 [4];
  int local_14;
  byte local_10;
  byte local_f;
  LPCWSTR local_c;
  uint local_8;
  byte bVar5;
  
  local_38[0] = 0;
  local_38[1] = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_10 = 0;
  local_48 = 0;
  local_5c = 0;
  local_58 = (undefined4 *)0x0;
  local_f = 0;
  if (0xf < param_2) {
    return -0x7fffbffb;
  }
  if (param_3 == (int *)0x0) {
    local_c = (LPCWSTR)0x0;
  }
  else {
    local_c = (LPCWSTR)*param_3;
  }
  local_78 = *(undefined4 *)(param_1 + 0x28);
  local_14 = param_1 + 0x1c;
  iVar6 = FUN_004e34e7(&local_20);
  if (iVar6 < 0) {
    return iVar6;
  }
  bVar5 = (byte)local_20 >> 2 & 3;
  if (((byte)local_20 >> 2 & 3) == 0) {
LAB_0098629f:
    iVar6 = -0x7fffbffb;
  }
  else {
    if (bVar5 == 1) {
      puVar7 = &local_54;
    }
    else {
      if (bVar5 != 2) goto LAB_0098629f;
      puVar7 = &local_5c;
    }
    iVar6 = FUN_00982a27(puVar7);
    if (-1 < iVar6) {
      if ((local_20 & 0x80) != 0) {
        iVar6 = FUN_004e370d(param_2,&local_58,0);
        if (iVar6 < 0) {
          return iVar6;
        }
        local_c = (LPCWSTR)local_58[2];
        iVar9 = *(int *)(param_1 + 0x14);
        iVar2 = *(int *)(param_1 + 8);
        *local_58 = 4;
        local_58[2] = iVar9 + iVar2;
        local_58[3] = 0;
      }
      if (((local_20 & 0x40) == 0) || (iVar6 = FUN_00982a27(local_7c), -1 < iVar6)) {
        if ((local_20 & 0x20) == 0) {
          local_3c = 1;
        }
        else {
          local_3c = *(uint *)(param_1 + 0x438);
          iVar6 = FUN_004e39cf(local_20,local_14,local_38,&local_3c);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
        local_4c = 0;
        if (((byte)local_20 & 0xc) == 8) {
          iVar6 = FUN_0098497c(&local_10,&local_50);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_0098676a(local_10 & 0x3f,&local_84);
          if (iVar6 < 0) {
            return iVar6;
          }
          local_48 = *(uint *)(local_84 + 8);
          if ((local_10 & 0x40) != 0) {
            iVar6 = FUN_00984c2a(local_50,&local_30);
            if (iVar6 < 0) {
              return iVar6;
            }
            local_48 = local_48 & local_30;
          }
          iVar6 = FUN_004e3993(local_10 & 0x3f);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
        local_74 = *(undefined4 *)(param_1 + 0x28);
        if (local_3c != 0) {
          do {
            local_60 = 0;
            local_68 = 0;
            local_8 = local_8 & 0xfffffff3;
            do {
              if (((byte)local_20 & 0xc) == 8) {
                local_34 = 0;
                if ((ushort)local_60 < local_f) {
                  iVar6 = FUN_00982a08(&local_21);
                  if (iVar6 < 0) {
                    return iVar6;
                  }
                  local_30 = 0;
                  local_28 = 0;
                  if (local_21 != 0) {
                    do {
                      iVar6 = FUN_00982a27(&local_54);
                      if (iVar6 < 0) {
                        return iVar6;
                      }
                      iVar6 = FUN_00984c2a(local_54,&local_30);
                      if (iVar6 < 0) {
                        return iVar6;
                      }
                      if (local_48 == local_30) {
                        local_34 = 1;
                        local_68 = 1;
                      }
                      local_28 = local_28 + 1;
                    } while (local_28 < local_21);
                  }
                  iVar6 = FUN_00982a27(&local_54);
                  if (iVar6 < 0) {
                    return iVar6;
                  }
                  if (local_34 != 0) goto LAB_00986351;
                  local_30 = local_54 & 0xffff;
                  iVar6 = FUN_00982ac9(local_88,&local_30);
LAB_00986342:
                  if (iVar6 < 0) {
                    return iVar6;
                  }
                }
                else {
                  iVar6 = FUN_004e34e7(&local_8);
                  if (iVar6 < 0) {
                    return iVar6;
                  }
                  if (((byte)local_8 & 0xc) != 0xc) goto LAB_0098629f;
                  if (local_68 == 0) {
                    bVar5 = local_10 & 0x80;
LAB_00986299:
                    if (bVar5 != 0) goto LAB_0098629f;
                  }
                }
              }
              else {
LAB_00986351:
                uVar3 = *(undefined4 *)(param_1 + 0x28);
                iVar6 = FUN_004e34e7(&local_8);
                if (iVar6 < 0) {
                  return iVar6;
                }
                bVar4 = (byte)local_8 >> 2 & 3;
                bVar5 = (byte)local_8 >> 2 & 3;
                if (bVar4 == 0) {
                  local_50 = 0;
                  local_34 = 0;
                  if ((local_8 & 0x80) != 0) {
                    iVar6 = FUN_004e370d(param_2,&local_58,&local_34);
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    local_c = (LPCWSTR)local_58[2];
                    iVar6 = *(int *)(param_1 + 0x14);
                    iVar9 = *(int *)(param_1 + 8);
                    *local_58 = 4;
                    local_58[2] = iVar6 + iVar9;
                    local_58[3] = 0;
                  }
                  if (((local_8 & 0x40) != 0) && (iVar6 = FUN_00982a27(local_80), iVar6 < 0)) {
                    return iVar6;
                  }
                  local_64 = 1 << ((byte)local_8 & 3);
                  if ((local_8 & 0x20) == 0) {
                    local_2c = 1;
                    local_1c = local_c;
                    local_28 = local_64;
                  }
                  else {
                    local_2c = *(int *)(param_1 + 0x438);
                    iVar6 = FUN_004e39cf(local_8,local_14,local_18,&local_2c);
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    if (((local_18[0] & 0x80) == 0) && ((local_8 & 0x80) == 0)) {
                      local_28 = 1;
                      if (local_c == (LPCWSTR)0x0) {
                        local_1c = (LPCWSTR)0x0;
                      }
                      else {
                        local_1c = *(LPCWSTR *)local_c;
                      }
                    }
                    else {
                      local_28 = 0;
                      local_1c = local_c;
                    }
                    if (((local_18[0] & 0x40) != 0) && (local_50 = 1, local_2c == 0)) {
                      pWVar8 = local_1c;
                      do {
                        WVar1 = *pWVar8;
                        pWVar8 = pWVar8 + 1;
                      } while (WVar1 != L'\0');
                      local_2c = ((int)pWVar8 - (int)(local_1c + 1) >> 1) + 1;
                    }
                    iVar6 = FUN_004e3993(local_18[0] & 0x3f);
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    if (local_28 == 0) {
                      local_28 = local_2c * local_64;
                    }
                    else {
                      local_28 = 4;
                    }
                  }
                  iVar6 = 0;
                  local_44 = 0;
                  local_40 = 0;
                  if (local_50 == 0) {
                    if (local_1c != (LPCWSTR)0x0) {
                      uVar10 = local_8 & 3;
                      if ((local_8 & 3) == 0) {
                        local_44 = (uint)(byte)*local_1c;
                        local_40 = 0;
                        if (local_34 == 0) {
                          iVar6 = FUN_004e37fc(local_1c,local_2c);
                          goto LAB_00986610;
                        }
                      }
                      else if (uVar10 == 1) {
                        local_44 = (uint)(ushort)*local_1c;
                        local_40 = 0;
                        if (local_34 == 0) {
                          iVar6 = FUN_004e3837(local_1c,local_2c);
                          goto LAB_00986610;
                        }
                      }
                      else if (uVar10 == 2) {
                        local_44 = *(uint *)local_1c;
                        local_40 = 0;
                        if (local_34 == 0) {
                          iVar6 = FUN_004e388d(local_1c,local_2c);
                          goto LAB_00986610;
                        }
                      }
                      else if (uVar10 == 3) {
                        local_44 = *(uint *)local_1c;
                        local_40 = *(undefined4 *)(local_1c + 2);
                        if (local_34 == 0) {
                          iVar6 = FUN_009829a6(local_1c,local_2c);
                          goto LAB_00986610;
                        }
                      }
                    }
                  }
                  else {
                    iVar6 = WideCharToMultiByte(0xfde9,0,local_1c,local_2c,
                                                (LPSTR)(*(int *)(param_1 + 0x14) +
                                                       *(int *)(param_1 + 8)),
                                                *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14),
                                                (LPCSTR)0x0,(LPBOOL)0x0);
                    iVar9 = FUN_004e38df(iVar6);
                    if (iVar9 < 0) {
                      return iVar9;
                    }
                    iVar6 = FUN_009867a4(local_18[0] & 0x3f,iVar6,0,0);
LAB_00986610:
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                  }
                  if (((byte)local_20 & 0xc) == 8) {
                    local_28 = local_5c & 0xffff;
                  }
                  if (local_1c != (LPCWSTR)0x0) {
                    local_c = (LPCWSTR)((int)local_c + local_28);
                  }
                  if ((local_8 & 0x10) != 0) {
                    iVar6 = FUN_00984949(local_70);
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    iVar6 = FUN_00984c2a(local_6e,&local_30);
                    if (iVar6 < 0) {
                      return iVar6;
                    }
                    iVar6 = FUN_004e391d(local_70[0] & 0x3f,local_70[0] >> 6,local_44,local_40,
                                         local_30,local_70,
                                         (*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) -
                                         (1 << (local_70[0] >> 6)));
                    goto LAB_00986342;
                  }
                }
                else {
                  if (bVar4 == 0) goto LAB_0098629f;
                  if (2 < bVar5) {
                    bVar5 = bVar5 - 3;
                    goto LAB_00986299;
                  }
                  FUN_00982869(uVar3);
                  local_1c = local_c;
                  if (((local_8 & 0x20) != 0) && ((local_8 & 0x80) == 0)) {
                    if (local_c == (LPCWSTR)0x0) {
                      local_1c = (LPCWSTR)0x0;
                    }
                    else {
                      local_1c = *(LPCWSTR *)local_c;
                    }
                  }
                  iVar6 = FUN_00986074(param_2 + 1,&local_1c);
                  if (iVar6 < 0) {
                    return iVar6;
                  }
                  if ((local_8 & 0x20) == 0) {
                    if (((byte)local_20 & 0xc) == 8) {
                      local_c = (LPCWSTR)((int)local_c + (local_5c & 0xffff));
                    }
                    else {
                      local_c = local_1c;
                    }
                  }
                  else {
                    local_c = local_c + 2;
                  }
                }
              }
              if (((byte)local_20 & 0xc) == 8) {
                local_60 = local_60 + 1;
              }
            } while (((byte)local_8 & 0xc) != 0xc);
            local_4c = local_4c + 1;
          } while ((local_4c < local_3c) && (FUN_00982869(local_74), local_4c < local_3c));
        }
        if ((((local_20 & 0x20) == 0) || (iVar6 = FUN_004e3993(local_38[0] & 0x3f), -1 < iVar6)) &&
           ((local_3c != 0 ||
            ((iVar6 = FUN_00982869(local_78), -1 < iVar6 && (iVar6 = FUN_009849b3(0), -1 < iVar6))))
           )) {
          *param_3 = (int)local_c;
        }
      }
    }
  }
  return iVar6;
}

