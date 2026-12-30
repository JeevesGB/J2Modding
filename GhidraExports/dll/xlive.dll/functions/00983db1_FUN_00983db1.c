// FUN_00983db1 at 00983db1

int __thiscall FUN_00983db1(int param_1,uint param_2)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  int local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  byte *local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  undefined1 local_10 [4];
  byte local_c [7];
  byte local_5;
  
  uVar5 = param_2 * 0x54 + param_1;
  local_c[0] = 0;
  local_14 = 0;
  piVar4 = (int *)(uVar5 + 0x43c);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_c[1] = 0;
  if (0xf < param_2) {
    return -0x7fffbffb;
  }
  *(undefined4 *)(uVar5 + 0x460) = *(undefined4 *)(param_1 + 0x1c);
  if (param_2 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (*(int *)(uVar5 + 0x418) << 0x1e) >> 0x1f;
  }
  *(uint *)(uVar5 + 0x46c) = *(uint *)(uVar5 + 0x46c) ^ (iVar8 * 2 ^ *(uint *)(uVar5 + 0x46c)) & 2;
  local_2c = uVar5;
  if (*(int *)(uVar5 + 0x440) == 0) {
    FUN_00983c1a(param_2,0);
    pbVar1 = (byte *)(uVar5 + 0x484);
    local_14 = FUN_004e34e7(pbVar1);
    if (local_14 < 0) {
      return local_14;
    }
    bVar6 = *pbVar1 >> 2 & 3;
    if (((*pbVar1 >> 2 & 3) == 0) || ((bVar6 != 1 && (bVar6 != 2)))) {
      return -0x7fffbffb;
    }
    local_14 = FUN_00982a27(&local_20);
    if (local_14 < 0) {
      return local_14;
    }
    *(uint *)(uVar5 + 0x444) = local_20 & 0xffff;
    if (((*pbVar1 & 0x40) != 0) && (local_14 = FUN_00982a27(uVar5 + 0x466), local_14 < 0)) {
      return local_14;
    }
    *(undefined4 *)(uVar5 + 0x480) = 0;
    if ((*pbVar1 & 0x20) == 0) {
      local_18 = *(uint *)(uVar5 + 0x444);
      *(undefined4 *)(uVar5 + 0x448) = 1;
      if (param_2 != 0) {
        *(undefined4 *)(uVar5 + 0x480) = *(undefined4 *)(local_2c + 0x42c);
      }
    }
    else {
      piVar2 = (int *)(uVar5 + 0x448);
      *piVar2 = *(int *)(param_1 + 0x98c);
      local_14 = FUN_004e39cf(*(undefined1 *)(uVar5 + 0x484),param_1 + 0x10,uVar5 + 0x48b,piVar2);
      if (local_14 < 0) {
        return local_14;
      }
      local_18 = *piVar2 * *(int *)(uVar5 + 0x444);
      *(undefined4 *)(uVar5 + 0x480) = *(undefined4 *)(local_2c + 0x42c);
      if ((*(byte *)(uVar5 + 0x48b) & 0x80) == 0) {
        local_14 = FUN_00983d7b(param_2);
        if (local_14 < 0) {
          return local_14;
        }
        *(undefined4 *)(uVar5 + 0x480) = 0;
      }
    }
    if ((*(int *)(uVar5 + 0x480) == 0) &&
       (local_14 = FUN_00983cb8(param_2,local_18,0), local_14 < 0)) {
      return local_14;
    }
    *(undefined4 *)(uVar5 + 0x450) = 0;
    if ((*(byte *)(uVar5 + 0x484) & 0xc) == 8) {
      pbVar1 = (byte *)(uVar5 + 0x48d);
      local_14 = FUN_0098497c(pbVar1,uVar5 + 0x468);
      if (local_14 < 0) {
        return local_14;
      }
      local_14 = FUN_0098676a(*pbVar1 & 0x3f,&local_34);
      if (local_14 < 0) {
        return local_14;
      }
      *(undefined4 *)(uVar5 + 0x45c) = *(undefined4 *)(local_34 + 8);
      if ((*pbVar1 & 0x40) != 0) {
        local_14 = FUN_00984c2a(*(undefined2 *)(uVar5 + 0x468),&local_1c);
        if (local_14 < 0) {
          return local_14;
        }
        *(uint *)(uVar5 + 0x45c) = *(uint *)(uVar5 + 0x45c) & local_1c;
      }
      *(uint *)(uVar5 + 0x46c) = *(uint *)(uVar5 + 0x46c) & 0xfffffffe;
      *(undefined2 *)(uVar5 + 0x464) = 0;
      local_14 = FUN_004e3993(*pbVar1 & 0x3f);
      if (local_14 < 0) {
        return local_14;
      }
      *(int *)(uVar5 + 0x470) =
           (*(int **)(uVar5 + 0x480))[2] + *(int *)(uVar5 + 0x444) + **(int **)(uVar5 + 0x480);
    }
    *(undefined4 *)(uVar5 + 0x458) = *(undefined4 *)(param_1 + 0x1c);
  }
  do {
    if (*(uint *)(uVar5 + 0x448) <= *(uint *)(uVar5 + 0x450)) {
      if ((((*(byte *)(uVar5 + 0x484) & 0x20) == 0) ||
          (local_14 = FUN_004e3993(*(byte *)(uVar5 + 0x48b) & 0x3f), -1 < local_14)) &&
         ((*(int *)(uVar5 + 0x448) != 0 ||
          ((local_14 = FUN_00982869(*(undefined4 *)(uVar5 + 0x460)), -1 < local_14 &&
           (local_14 = FUN_009849b3(0), -1 < local_14)))))) {
        FUN_00983b5b();
      }
      return local_14;
    }
    *(byte *)(uVar5 + 0x485) = *(byte *)(uVar5 + 0x485) & 0xf3;
    do {
      if (*piVar4 == 0) {
        FUN_00983c1a(param_2,1);
        local_24 = *(int **)(uVar5 + 0x480);
        if ((*(byte *)(uVar5 + 0x484) & 0xc) == 8) {
          local_30 = 0;
          if (*(ushort *)(uVar5 + 0x464) < (ushort)*(byte *)(uVar5 + 0x48e)) {
            local_14 = FUN_00982a08(&local_5);
            if (local_14 < 0) {
              return local_14;
            }
            local_2c = 0;
            if (local_5 != 0) {
              do {
                local_14 = FUN_00982a27(&local_20);
                if (local_14 < 0) {
                  return local_14;
                }
                local_14 = FUN_00984c2a(local_20,&local_1c);
                if (local_14 < 0) {
                  return local_14;
                }
                if (*(uint *)(uVar5 + 0x45c) == local_1c) {
                  *(uint *)(uVar5 + 0x46c) = *(uint *)(uVar5 + 0x46c) | 1;
                  local_30 = 1;
                }
                local_2c = local_2c + 1;
              } while (local_2c < local_5);
            }
            local_14 = FUN_00982a27(&local_20);
            if (local_14 < 0) {
              return local_14;
            }
            if (local_30 != 0) goto LAB_0098412d;
            local_1c = local_20 & 0xffff;
            local_14 = FUN_00982ac9(&local_28,&local_1c);
            if (local_14 < 0) {
              return local_14;
            }
          }
          else {
            local_14 = FUN_004e34e7((byte *)(uVar5 + 0x485));
            if (local_14 < 0) {
              return local_14;
            }
            if ((*(byte *)(uVar5 + 0x485) & 0xc) != 0xc) {
              return -0x7fffbffb;
            }
            if (((*(byte *)(uVar5 + 0x46c) & 1) == 0) && ((*(byte *)(uVar5 + 0x48d) & 0x80) != 0)) {
              return -0x7fffbffb;
            }
          }
        }
        else {
LAB_0098412d:
          local_30 = *(uint *)(param_1 + 0x1c);
          pbVar1 = (byte *)(uVar5 + 0x485);
          local_14 = FUN_004e34e7(pbVar1);
          if (local_14 < 0) {
            return local_14;
          }
          bVar6 = *pbVar1 >> 2;
          bVar7 = bVar6 & 3;
          bVar6 = bVar6 & 3;
          if (bVar7 == 0) {
            local_2c = 0;
            if (((*pbVar1 & 0x40) != 0) && (local_14 = FUN_00982a27(local_10), local_14 < 0)) {
              return local_14;
            }
            if ((*pbVar1 & 0x80) != 0) {
              local_14 = FUN_00982a08(uVar5 + 0x486);
              if (local_14 < 0) {
                return local_14;
              }
              if ((*(byte *)(uVar5 + 0x486) & 2) != 0) {
                uVar9 = *(uint *)(uVar5 + 0x46c);
                *(uint *)(uVar5 + 0x46c) = ((int)(uVar9 << 0x1e) >> 0x1d ^ uVar9) & 4 ^ uVar9 | 2;
              }
            }
            local_18 = 1 << (*pbVar1 & 3);
            puVar3 = (uint *)(uVar5 + 0x44c);
            if ((*pbVar1 & 0x20) == 0) {
              *puVar3 = 1;
            }
            else {
              *puVar3 = *(uint *)(param_1 + 0x98c);
              local_14 = FUN_004e39cf(*(undefined1 *)(uVar5 + 0x485),param_1 + 0x10,local_c,puVar3);
              if (local_14 < 0) {
                return local_14;
              }
              if ((local_c[0] & 0x40) != 0) {
                local_2c = 1;
                local_18 = 1;
              }
              if ((local_c[0] & 0x80) == 0) {
                if (*puVar3 == 0) {
                  local_30 = 0;
                  FUN_00983aa4(&local_30,4);
                }
                else {
                  local_14 = FUN_00983d7b(param_2);
                  if (local_14 < 0) {
                    return local_14;
                  }
                  if (local_2c == 0) {
                    iVar8 = *puVar3 * local_18;
                  }
                  else {
                    piVar2 = *(int **)(param_1 + 0xc);
                    if ((uint)(piVar2[2] - piVar2[3]) < *puVar3) {
                      iVar8 = 0;
                    }
                    else {
                      iVar8 = MultiByteToWideChar(0xfde9,0,(LPCSTR)(piVar2[3] + *piVar2),*puVar3,
                                                  (LPWSTR)0x0,0);
                      iVar8 = iVar8 * 2 + 2;
                    }
                  }
                  local_14 = FUN_00983cb8(param_2,iVar8,local_50);
                  if (local_14 < 0) {
                    return local_14;
                  }
                  local_24 = local_50;
                }
              }
              local_18 = *puVar3 * local_18;
              local_14 = FUN_004e3993(local_c[0] & 0x3f);
              if (local_14 < 0) {
                return local_14;
              }
              if (*puVar3 == 0) goto LAB_009845a9;
            }
            if ((uint)(*(int *)(*(int *)(param_1 + 0xc) + 8) -
                      *(int *)(*(int *)(param_1 + 0xc) + 0xc)) < local_18) {
              FUN_00983c69(param_2);
              return -0x7fe7dfff;
            }
            if (local_2c == 0) {
              if ((*(byte *)(uVar5 + 0x485) & 3) == 0) {
                local_14 = FUN_00982ac9(&local_28,&local_18);
                if (local_14 < 0) {
                  return local_14;
                }
                if ((*(byte *)(uVar5 + 0x46c) & 2) == 0) {
                  local_14 = FUN_00983aa4(local_28,local_18);
                }
                if (local_14 < 0) {
                  return local_14;
                }
                local_3c = (uint)*local_28;
                local_38 = 0;
              }
              else {
                local_38 = 0xffffffff;
                local_3c = 0x80004005;
                *(undefined4 *)(uVar5 + 0x454) = 0;
                if (*puVar3 != 0) {
                  do {
                    bVar6 = *(byte *)(uVar5 + 0x485) & 3;
                    if (bVar6 == 1) {
                      local_14 = FUN_00982a27(&local_20);
                      local_3c = local_20 & 0xffff;
                      local_38 = 0;
                      if (local_14 < 0) {
                        return local_14;
                      }
                      if ((*(byte *)(uVar5 + 0x46c) & 2) == 0) {
                        local_30 = local_20 & 0xffff;
                        uVar11 = 2;
                        puVar10 = &local_30;
LAB_009844c6:
                        local_14 = FUN_00983aa4(puVar10,uVar11);
                      }
                    }
                    else if (bVar6 == 2) {
                      local_14 = FUN_00982a47(&local_1c);
                      local_38 = 0;
                      local_3c = local_1c;
                      if (local_14 < 0) {
                        return local_14;
                      }
                      if ((*(byte *)(uVar5 + 0x46c) & 2) == 0) {
                        local_30 = local_1c;
                        uVar11 = 4;
                        puVar10 = &local_30;
                        goto LAB_009844c6;
                      }
                    }
                    else if (bVar6 == 3) {
                      local_14 = FUN_00982a67(&local_3c);
                      if (local_14 < 0) {
                        return local_14;
                      }
                      if ((*(byte *)(uVar5 + 0x46c) & 2) == 0) {
                        local_50[3] = local_3c;
                        local_40 = local_38;
                        uVar11 = 8;
                        puVar10 = (uint *)(local_50 + 3);
                        goto LAB_009844c6;
                      }
                    }
                    if (local_14 < 0) {
                      return local_14;
                    }
                    *(int *)(uVar5 + 0x454) = *(int *)(uVar5 + 0x454) + 1;
                  } while (*(uint *)(uVar5 + 0x454) < *puVar3);
                }
              }
            }
            else {
              local_14 = FUN_00982ac9(&local_28,&local_18);
              if (local_14 < 0) {
                return local_14;
              }
              uVar9 = MultiByteToWideChar(0xfde9,0,(LPCSTR)local_28,local_18,
                                          (LPWSTR)(param_1 + 0x994),0x400);
              *puVar3 = uVar9;
              *(undefined2 *)(param_1 + 0x994 + uVar9 * 2) = 0;
              local_18 = *puVar3 * 2 + 2;
              if ((*(byte *)(uVar5 + 0x46c) & 2) == 0) {
                local_14 = FUN_00983aa4(param_1 + 0x994,local_18);
              }
              if (local_14 < 0) {
                return local_14;
              }
              local_14 = FUN_009867a4(local_c[0] & 0x3f,local_18,0,0);
              local_3c = 0;
              local_38 = 0;
            }
            uVar9 = *(uint *)(uVar5 + 0x46c);
            *(uint *)(uVar5 + 0x46c) = ((int)(uVar9 << 0x1d) >> 0x1e ^ uVar9) & 2 ^ uVar9;
            if (((*(byte *)(uVar5 + 0x485) & 0x80) != 0) && ((*(byte *)(uVar5 + 0x486) & 1) != 0)) {
              *(uint *)(param_1 + 0x990) = local_3c;
            }
            if ((*(byte *)(uVar5 + 0x485) & 0x10) != 0) {
              local_14 = FUN_00984949((byte *)(uVar5 + 0x487));
              if (local_14 < 0) {
                return local_14;
              }
              local_14 = FUN_00984c2a(*(undefined2 *)(uVar5 + 0x489),&local_1c);
              if (local_14 < 0) {
                return local_14;
              }
              bVar6 = *(byte *)(uVar5 + 0x487);
              bVar7 = bVar6 >> 6;
              local_14 = FUN_004e391d(bVar6 & 0x3f,bVar7,local_3c,local_38,local_1c,uVar5 + 0x487,
                                      (local_24[2] + *local_24) - (1 << bVar7));
              if (local_14 < 0) {
                return local_14;
              }
            }
          }
          else {
            if (bVar7 == 0) {
              return -0x7fffbffb;
            }
            if (bVar6 < 3) {
              *piVar4 = 1;
              FUN_00982869(local_30);
            }
            else if (bVar6 != 3) {
              return -0x7fffbffb;
            }
          }
          if (*piVar4 != 0) goto LAB_0098458f;
        }
      }
      else {
LAB_0098458f:
        local_14 = FUN_00983db1(param_2 + 1);
        if (local_14 < 0) {
          return local_14;
        }
        *piVar4 = 0;
      }
LAB_009845a9:
      if ((*(byte *)(uVar5 + 0x484) & 0xc) == 8) {
        *(short *)(uVar5 + 0x464) = *(short *)(uVar5 + 0x464) + 1;
      }
    } while ((*(byte *)(uVar5 + 0x485) & 0xc) != 0xc);
    if (((*(byte *)(uVar5 + 0x484) & 0xc) == 8) &&
       (local_14 = FUN_00983b2b(*(undefined4 *)(uVar5 + 0x470)), local_14 < 0)) {
      return local_14;
    }
    bVar6 = *(byte *)(uVar5 + 0x484);
    if (((bVar6 & 0xc) != 0) && ((bVar6 & 3) != 0)) {
      iVar8 = 1 << (bVar6 & 3);
      local_1c = iVar8 - 1;
      local_1c = iVar8 - (*(uint *)(*(int *)(param_1 + 0xc) + 0xc) & local_1c) & local_1c;
      local_14 = FUN_004e3907(&local_3c,&local_1c);
      if (local_14 < 0) {
        return local_14;
      }
    }
    *(int *)(uVar5 + 0x450) = *(int *)(uVar5 + 0x450) + 1;
    if (*(uint *)(uVar5 + 0x450) < *(uint *)(uVar5 + 0x448)) {
      FUN_00982869(*(undefined4 *)(uVar5 + 0x458));
      *(uint *)(uVar5 + 0x46c) = *(uint *)(uVar5 + 0x46c) & 0xfffffffe;
      *(undefined2 *)(uVar5 + 0x464) = 0;
    }
  } while( true );
}

