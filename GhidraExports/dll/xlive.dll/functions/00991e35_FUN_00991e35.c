// FUN_00991e35 at 00991e35

undefined4 __thiscall FUN_00991e35(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  local_20 = 0;
  local_1c = 0;
  local_34 = 0;
  local_30 = 0;
  local_44 = 0;
  local_40 = 0;
  local_4c = 0;
  local_48 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x7c) == 4) {
    local_10 = 0x80155206;
  }
  else if (((*(uint *)(param_1 + 0x58) & 0x410) == 0) || (*(int *)(param_1 + 0x7c) != 2)) {
    local_28 = FUN_0098befa();
    if (local_28 != 0) {
      local_c = 0;
      if (*(int *)(param_2 + 4) != 0) {
        do {
          if (*(int *)(param_2 + 0xc) == 0) {
            local_34 = *(undefined4 *)(*(int *)(param_2 + 8) + local_c * 8);
            local_30 = *(uint *)(*(int *)(param_2 + 8) + 4 + local_c * 8);
            local_18 = FUN_009912f8(0xfe,local_34,local_30);
            local_8 = FUN_009902f0(0xfe,local_34,local_30);
            if (((local_30 & 0xffff0000) == 0x90000) ||
               (((((byte)(local_30 >> 0x10) & 0xf) == 9 && ((local_30 >> 0x10 & 0xc0) != 0)) ||
                ((*(byte *)(param_1 + 0x58) & 0x1e) == 0)))) goto LAB_00991f52;
LAB_00992119:
            local_10 = 0x8015520a;
            goto LAB_00992444;
          }
          local_14 = *(uint *)(*(int *)(param_2 + 0xc) + local_c * 4);
          local_18 = FUN_009912f8(local_14,0,0);
          local_8 = FUN_009902f0(local_14,0,0);
LAB_00991f52:
          if (local_18 == 0) {
            if (*(int *)(*(int *)(param_2 + 0x10) + local_c * 4) == 0) {
              local_1c = local_1c + 1;
            }
            else {
              local_20 = local_20 + 1;
            }
            if (((local_8 != 0) && ((*(byte *)(param_1 + 0x58) & 2) != 0)) &&
               (iVar3 = FUN_0098d224(2), iVar3 != 0)) goto LAB_00992119;
          }
          if (*(int *)(param_1 + 0x74) == 0) {
            if ((((byte)(local_30 >> 0x10) & 0xf) != 9) || ((local_30 >> 0x10 & 0xc0) == 0)) {
              if (local_8 == 0) goto LAB_009920ac;
              if (*(char *)(local_8 + 0x14) == '\0') goto LAB_00991fc0;
            }
            goto LAB_00992119;
          }
LAB_00991fc0:
          if (local_8 != 0) {
            if (((*(byte *)(param_1 + 0x58) & 0xe) != 0) && (cVar2 = FUN_00986f95(), cVar2 == '\0'))
            {
              local_10 = 0x80155209;
              goto LAB_00992444;
            }
            if ((((*(uint *)(param_1 + 0x58) & 0x20) != 0) &&
                ((*(uint *)(param_1 + 0x58) & 0x1e) != 0)) &&
               ((iVar3 = FUN_0053d016(*(undefined4 *)(local_8 + 0x10),0xfe,&local_2c), iVar3 != 0 ||
                (local_2c != 1)))) {
LAB_00992131:
              local_10 = 0x80155201;
              goto LAB_00992444;
            }
            if (*(char *)(local_8 + 0x14) != '\0') {
              FUN_0053bdeb(*(undefined4 *)(local_8 + 0x10),4,&local_3c);
              local_38 = local_38 & 0x9ffff;
              local_14 = 0;
              if (*(int *)(param_2 + 4) != 0) {
                do {
                  if (*(int *)(param_2 + 0xc) == 0) {
                    if (*(uint *)(*(int *)(param_2 + 8) + local_14 * 8) == local_3c) {
                      uVar8 = *(uint *)(*(int *)(param_2 + 8) + 4 + local_14 * 8);
                      goto LAB_0099207a;
                    }
                  }
                  else {
                    iVar3 = FUN_009902f0(*(undefined4 *)(*(int *)(param_2 + 0xc) + local_14 * 4),0,0
                                        );
                    if (*(uint *)(iVar3 + 8) == local_3c) {
                      uVar8 = *(uint *)(iVar3 + 0xc);
LAB_0099207a:
                      if (uVar8 == local_38) goto LAB_009920a0;
                    }
                  }
                  local_14 = local_14 + 1;
                } while (local_14 < *(uint *)(param_2 + 4));
              }
              iVar3 = FUN_009912f8(0xfe,local_3c,local_38);
              if (iVar3 == 0) goto LAB_00992131;
            }
LAB_009920a0:
            FUN_0098e5a1();
            local_8 = 0;
          }
LAB_009920ac:
          local_c = local_c + 1;
        } while (local_c < *(uint *)(param_2 + 4));
      }
      if ((*(uint *)(param_1 + 100) < (uint)(local_1c + *(int *)(param_1 + 0x70))) ||
         (*(int *)(param_1 + 0x68) + *(uint *)(param_1 + 100) <
          *(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) + local_1c + local_20)) {
        local_10 = 0x80155202;
      }
      else {
        local_c = 0;
        if (*(int *)(param_2 + 4) != 0) {
          do {
            if (*(int *)(param_2 + 0xc) == 0) {
              local_34 = *(undefined4 *)(*(int *)(param_2 + 8) + local_c * 8);
              local_30 = *(uint *)(*(int *)(param_2 + 8) + 4 + local_c * 8);
              local_18 = FUN_009912f8(0xfe,local_34,local_30);
              uVar8 = 0xfe;
              uVar6 = local_34;
              uVar10 = local_30;
            }
            else {
              local_14 = *(uint *)(*(int *)(param_2 + 0xc) + local_c * 4);
              local_18 = FUN_009912f8(local_14,0,0);
              uVar8 = local_14;
              uVar6 = 0;
              uVar10 = 0;
            }
            local_8 = FUN_009902f0(uVar8,uVar6,uVar10);
            if (local_18 == 0) {
              if (local_8 == 0) {
                local_14 = 0xfe;
                if (((local_30 & 0xffff0000) == 0x90000) ||
                   ((((byte)(local_30 >> 0x10) & 0xf) == 9 && ((local_30 >> 0x10 & 0xc0) != 0)))) {
                  local_4c = 0;
                  local_48 = 0;
                  local_44 = local_34;
                  local_40 = local_30;
                }
                else {
                  local_4c = local_34;
                  local_48 = local_30;
                  local_44 = 0;
                  local_40 = 0;
                }
              }
              else {
                uVar8 = *(uint *)(local_8 + 0x10);
                local_14 = uVar8;
                FUN_0053bdeb(uVar8,6,&local_44);
                FUN_0053bdeb(uVar8,1,&local_4c);
              }
              iVar3 = FUN_0099f46c(0x28);
              if (iVar3 == 0) {
                puVar4 = (uint *)0x0;
              }
              else {
                puVar4 = (uint *)FUN_0098fe1b(local_14,local_4c,local_48,local_44,local_40,
                                              local_28 + 300);
              }
              if (puVar4 == (uint *)0x0) {
                local_10 = 0x8007000e;
                goto LAB_00992444;
              }
              if ((*(int *)(*(int *)(param_2 + 0x10) + local_c * 4) == 0) ||
                 (*(uint *)(param_1 + 0x68) <= *(uint *)(param_1 + 0x6c))) {
                *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
                *(undefined1 *)(puVar4 + 7) = 0;
              }
              else {
                *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) + 1;
                *(undefined1 *)(puVar4 + 7) = 1;
              }
              EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
              puVar7 = (uint *)(param_1 + 0x84);
              for (puVar5 = (undefined4 *)(-(uint)((uint *)*puVar7 != puVar7) & *puVar7);
                  puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)((uint)*puVar5 & -(uint)((uint *)*puVar5 != puVar7))) {
                if ((puVar4[3] < (uint)puVar5[3]) ||
                   ((puVar4[3] <= (uint)puVar5[3] && (puVar4[2] <= (uint)puVar5[2])))) {
                  puVar1 = (undefined4 *)puVar5[1];
                  *puVar4 = (uint)puVar5;
                  puVar4[1] = (uint)puVar1;
                  *puVar1 = puVar4;
                  puVar5[1] = puVar4;
                  goto LAB_0099229e;
                }
              }
              puVar5 = *(undefined4 **)(param_1 + 0x88);
              *puVar4 = (uint)puVar7;
              puVar4[1] = (uint)puVar5;
              *puVar5 = puVar4;
              *(uint **)(param_1 + 0x88) = puVar4;
LAB_0099229e:
              if ((*(int *)(param_1 + 0x74) != 0) &&
                 (((puVar4[2] != 0 || (puVar4[3] != 0)) && (cVar2 = FUN_0098fdad(), cVar2 == '\0')))
                 ) {
                puVar7 = *(uint **)(param_1 + 0x84U);
                for (puVar7 = (uint *)(-(uint)(puVar7 != (uint *)(param_1 + 0x84U)) & (uint)puVar7);
                    puVar7 != (uint *)0x0;
                    puVar7 = (uint *)(*puVar7 & -(uint)(*puVar7 != param_1 + 0x84U))) {
                  local_2c = puVar7[6];
                  if (local_2c != 0xfe) {
                    if (((puVar7[2] != puVar4[2]) || (puVar7[3] != puVar4[3])) &&
                       ((puVar7[2] != 0 || puVar7[3] != 0 && (cVar2 = FUN_0098fdad(), cVar2 == '\0')
                        ))) {
                      local_3c = puVar4[2];
                      uVar11 = 0;
                      local_38 = puVar4[3];
                      uVar9 = 0;
                      uVar6 = FUN_00973cfe(1);
                      FUN_009a4cc0(local_2c,local_3c,local_38,1,uVar6,uVar9,uVar11);
                    }
                  }
                }
                if (puVar4[6] != 0xfe) {
                  puVar7 = *(uint **)(param_1 + 0x84U);
                  for (puVar7 = (uint *)(-(uint)(puVar7 != (uint *)(param_1 + 0x84U)) & (uint)puVar7
                                        ); puVar7 != (uint *)0x0;
                      puVar7 = (uint *)(*puVar7 & -(uint)(*puVar7 != param_1 + 0x84U))) {
                    if (((puVar7[2] != puVar4[2]) || (puVar7[3] != puVar4[3])) &&
                       ((puVar7[2] != 0 || puVar7[3] != 0 && (cVar2 = FUN_0098fdad(), cVar2 == '\0')
                        ))) {
                      local_24 = puVar7[2];
                      local_20 = puVar7[3];
                      uVar11 = 0;
                      local_2c = puVar4[6];
                      uVar9 = 0;
                      uVar6 = FUN_00973cfe(1);
                      FUN_009a4cc0(local_2c,local_24,local_20,1,uVar6,uVar9,uVar11);
                    }
                  }
                }
              }
              LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
            }
            if (local_8 != 0) {
              FUN_0098d3b9(param_1);
              FUN_0098e5a1();
              local_8 = 0;
            }
            local_c = local_c + 1;
          } while (local_c < *(uint *)(param_2 + 4));
        }
        if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x58) & 8) != 0)) {
          *(undefined1 *)(param_1 + 0x80) = 1;
        }
        FUN_00991afe();
      }
LAB_00992444:
      if (local_8 != 0) {
        FUN_0098e5a1();
      }
      FUN_0099aa63();
    }
  }
  else {
    local_10 = 0x80155202;
  }
  return local_10;
}

