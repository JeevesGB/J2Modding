// FUN_009014d8 at 009014d8

void __thiscall
FUN_009014d8(int param_1,undefined4 param_2,int param_3,undefined2 param_4,int param_5,uint param_6)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  int *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_28 = param_2;
  local_20 = param_5;
  local_1c = param_1;
  if (0x26 < param_6) {
    FUN_008ff11f(&local_44);
    local_38 = (int *)(uint)*(ushort *)(param_5 + 2);
    if (0x26 < *(ushort *)(param_5 + 2)) {
      local_24 = *(int **)(param_1 + 0x3e4);
      if (local_24 != (int *)0x0) {
        piVar1 = (int *)(param_5 + 6);
        do {
          iVar6 = 2;
          bVar13 = true;
          piVar12 = local_24 + 2;
          piVar11 = piVar1;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar13 = *piVar12 == *piVar11;
            piVar12 = piVar12 + 1;
            piVar11 = piVar11 + 1;
          } while (bVar13);
          param_5 = local_20;
        } while ((!bVar13) && (local_24 = (int *)*local_24, local_24 != (int *)0x0));
      }
      piVar1 = local_24;
      if ((local_24 != (int *)0x0) &&
         (uVar10 = (uint)*(ushort *)(param_5 + 0xe), uVar10 < (uint)local_24[0x16])) {
        iVar6 = uVar10 * 0xac + local_24[0x17];
        if (((*(char *)(iVar6 + 0xc) != '\0') && (*(char *)(iVar6 + 0xc) != '\x06')) &&
           ((*(uint *)(iVar6 + 0x14) & 1) == 0)) {
          bVar3 = *(byte *)(param_5 + 0x11);
          if (((local_24[0x19] != 0) || ((bVar3 & 4) != 0)) && ((bVar3 & 0x20) == 0)) {
            uVar8 = (uint)*(byte *)(param_5 + 0x1a);
            iVar5 = (uint)((*(uint *)(iVar6 + 0x14) & 4) != 0) * 8;
            local_30 = iVar5 + 8;
            if (uVar8 <= (-(uint)((bVar3 & 4) != 0) & iVar5 + 7U)) {
              local_2c = (int)local_38 - 0x27;
              local_34 = local_2c - uVar8;
              if ((bVar3 & 4) == 0) {
                if (local_2c != 0) goto LAB_00901917;
              }
              else if (((local_2c < uVar8) || (local_2c % local_30 != 0)) ||
                      ((uint)*(byte *)(local_24[1] * 0x80 + 0x10b + local_1c) * 4 < local_34))
              goto LAB_00901917;
              local_38 = (int *)0x0;
              local_30 = 0;
              bVar7 = *(byte *)(iVar6 + 0x18) & 0xe0;
              if (bVar7 == 0x80) {
                if (*(int *)(local_1c + 0x44c) == 0) goto LAB_00901917;
                local_38 = local_24 + 4;
                local_30 = 8;
              }
              else if (bVar7 == 0x40) {
                iVar5 = FUN_008f748a(local_28,local_24[1]);
                if ((iVar5 == 0) || (param_3 != *(int *)(iVar6 + 0x10))) goto LAB_00901917;
              }
              else {
                iVar5 = FUN_008f743a(local_28);
                if (iVar5 == 0) goto LAB_00901917;
                FUN_008fdd19();
                iVar5 = FUN_008f5c16(iVar6 + 0x2a,6);
                if (iVar5 == 0) goto LAB_00901917;
              }
              local_3c = (void *)(param_5 + 0x27);
              iVar5 = FUN_009a6791(iVar6 + 0x44,0x10,param_5,0x1b,local_3c,local_2c,local_38,
                                   local_30,param_5 + 0x1b,0xc);
              if (iVar5 != 0) {
                if (local_2c != 0) {
                  if ((*(byte *)(iVar6 + 0x14) & 4) == 0) {
                    uVar15 = 8;
                    piVar12 = (int *)(param_5 + 6);
                    uVar14 = 0x18;
                  }
                  else {
                    local_18 = piVar1[2];
                    local_14 = piVar1[3];
                    local_10 = piVar1[4];
                    uVar15 = 0x10;
                    piVar12 = &local_18;
                    local_c = piVar1[5];
                    uVar14 = 0x10;
                  }
                  FUN_008f5b33(iVar6 + 0x54,uVar14,piVar12,uVar15,local_3c,local_2c,0);
                }
                piVar1 = local_24;
                pbVar9 = (byte *)(local_24 + (uVar10 + 5) * 6);
                if ((bVar3 & 4) == 0) {
                  uVar10 = local_24[0x19];
                  if (*(uint *)(iVar6 + 0xa0) <= (uint)local_24[0x19]) {
                    uVar10 = *(uint *)(iVar6 + 0xa0);
                  }
                  if (*(byte *)(local_20 + 0x10) < uVar10) {
                    iVar5 = (uint)*(byte *)(local_20 + 0x10) * 0x28 + *(int *)(iVar6 + 0xa8);
                    if ((*(byte *)(local_20 + 0x11) & 1) == 0) {
                      if ((*(int *)(iVar5 + 8) == 0 && *(int *)(iVar5 + 0xc) == 0) &&
                         (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0x14) == 0)) {
                        *(undefined4 *)(iVar5 + 8) = local_44;
                        *(undefined4 *)(iVar5 + 0xc) = local_40;
                        uVar8 = FUN_00900094(&local_44,iVar5);
                        *(uint *)(iVar5 + 0x18) = uVar8;
                        uVar10 = *(uint *)(local_20 + 0x12);
                        if (uVar8 < *(uint *)(local_20 + 0x12)) {
                          uVar10 = uVar8;
                        }
                        *(uint *)(iVar5 + 0x18) = uVar8 - uVar10;
                        FUN_008f61d9(local_24[1],local_28);
                      }
                    }
                    else if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0x14) == 0) {
                      *(undefined4 *)(iVar5 + 0x10) = local_44;
                      *(undefined4 *)(iVar5 + 0x14) = local_40;
                      uVar8 = FUN_00900094(&local_44,iVar5);
                      *(uint *)(iVar5 + 0x1c) = uVar8;
                      uVar10 = *(uint *)(local_20 + 0x12);
                      if (uVar8 < *(uint *)(local_20 + 0x12)) {
                        uVar10 = uVar8;
                      }
                      uVar8 = uVar8 - uVar10;
                      *(uint *)(iVar5 + 0x1c) = uVar8;
                      uVar10 = *(uint *)(local_20 + 0x16);
                      *(uint *)(iVar5 + 0x20) = uVar10;
                      if (uVar8 < uVar10) {
                        uVar10 = uVar8;
                      }
                      *(uint *)(iVar5 + 0x1c) = uVar8 - uVar10;
                      if (*(int *)(iVar5 + 8) != 0 || *(int *)(iVar5 + 0xc) != 0) {
                        uVar8 = FUN_00900094(&local_44,(int *)(iVar5 + 8));
                        uVar10 = *(uint *)(iVar5 + 0x1c);
                        *(uint *)(iVar5 + 0x24) = uVar8;
                        if (uVar10 < uVar8) {
                          uVar8 = uVar10;
                        }
                        *(uint *)(iVar5 + 0x1c) = uVar10 - uVar8;
                        *(int *)(iVar6 + 0x10) = param_3;
                        puVar2 = (uint *)(iVar6 + 0xa4);
                        *puVar2 = *puVar2 + 1;
                        *(undefined2 *)(iVar6 + 0xe) = param_4;
                        *pbVar9 = *pbVar9 | 2;
                        FUN_008ff105(local_24);
                        piVar1 = local_24;
                        *(ushort *)(pbVar9 + 4) = (ushort)*(byte *)puVar2;
                        if ((*puVar2 < (uint)local_24[0x18]) &&
                           (*(uint *)(iVar6 + 0xa0) < (uint)local_24[0x19])) {
                          cVar4 = '\x04';
                        }
                        else {
                          cVar4 = ((*(byte *)(local_20 + 0x11) & 8) != 0) + '\x05';
                        }
                        FUN_00900ea5(local_24,iVar6,cVar4);
                        FUN_008f61d9(piVar1[1],local_28);
                        FUN_00901026(piVar1);
                      }
                    }
                  }
                }
                else {
                  *pbVar9 = *pbVar9 | 2;
                  if ((*(byte *)(local_20 + 0x11) & 0x10) != 0) {
                    *pbVar9 = *pbVar9 | 4;
                  }
                  if (local_34 != 0) {
                    memcpy(*(void **)(iVar6 + 0x9c),local_3c,local_34);
                    *pbVar9 = *pbVar9 | 8;
                  }
                  FUN_008ff105(piVar1);
                  *(undefined4 *)(pbVar9 + 8) = *(undefined4 *)(iVar6 + 0x9c);
                  *(undefined2 *)(pbVar9 + 6) = (undefined2)local_34;
                  FUN_008f61d9(piVar1[1],local_28);
                  FUN_00900ea5(piVar1,iVar6,6);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00901917:
  FUN_0045228a();
  return;
}

