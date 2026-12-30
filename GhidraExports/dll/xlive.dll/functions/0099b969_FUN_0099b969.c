// FUN_0099b969 at 0099b969

void FUN_0099b969(int param_1,int param_2,char param_3,undefined1 *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 local_4f8;
  undefined4 local_4f4;
  int local_4e4;
  undefined2 local_4c0;
  undefined4 local_4be;
  undefined4 local_4ba;
  undefined1 local_4b4 [8];
  uint local_4ac;
  uint local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined1 local_49c [16];
  int local_48c;
  byte local_484 [8];
  uint local_47c;
  uint local_478;
  undefined1 local_474 [8];
  uint local_46c;
  uint local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 *local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  int local_444;
  int local_440;
  int local_43c;
  uint local_438;
  int local_434;
  int local_430;
  int local_42c;
  int local_428;
  char local_422;
  char local_421;
  uint local_420;
  undefined4 *local_41c;
  int local_418;
  int local_414;
  undefined4 local_410 [2];
  byte local_408;
  uint local_400;
  uint local_3fc;
  undefined2 local_3f8 [500];
  undefined4 local_10 [2];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_458 = param_4;
  local_440 = *(int *)(param_2 + 8);
  local_43c = *(int *)(param_2 + 0xc);
  local_428 = param_2;
  local_418 = 0;
  FUN_009969f1(3,0,1);
  local_420 = 0;
  local_414 = 0;
  local_434 = 0;
  local_421 = '\x01';
  local_444 = 0;
  local_41c = (undefined4 *)0x0;
  if ((((local_440 != 0) || (local_43c != 0)) &&
      (iVar4 = FUN_0098d52d(param_1,&local_418,0), -1 < iVar4)) &&
     (iVar4 = FUN_0099e61d(3,0,2,local_474), -1 < iVar4)) {
    local_44c = local_46c;
    local_448 = local_468;
    local_4a4 = local_464;
    local_4a0 = local_460;
    iVar4 = FUN_00996a36(local_418,0);
    if (-1 < iVar4) {
      if (param_3 == '\0') {
        iVar4 = 0;
        if (0 < local_4e4) {
          do {
            puVar5 = (undefined4 *)FUN_009969d3(iVar4);
            if (((local_468 <= (uint)puVar5[3]) &&
                ((puVar5[3] != local_468 || (local_46c < (uint)puVar5[2])))) &&
               (cVar3 = FUN_0099aec4(*puVar5), cVar3 != '\0')) goto LAB_0099bad1;
            iVar4 = iVar4 + 1;
          } while (iVar4 < local_4e4);
        }
      }
      else {
LAB_0099bad1:
        iVar4 = FUN_00543057(0,0x4210,&local_41c);
        if ((-1 < iVar4) && (iVar4 = FUN_00543057(0,0x1358,&local_414), -1 < iVar4)) {
          local_4c0 = 3;
          local_430 = local_4e4 + -1;
          while ((local_421 != '\0' || (-1 < local_430))) {
            puVar12 = (uint *)(local_414 + 0x2c0);
            local_422 = '\0';
            do {
              if ((local_430 < 0) || ((uint *)(local_414 + 0x1358) < puVar12 + 2)) break;
              puVar5 = (undefined4 *)FUN_009969d3(local_430);
              uVar10 = puVar5[3];
              local_454 = puVar5[2];
              local_450 = uVar10;
              if ((local_468 <= uVar10) && ((uVar10 != local_468 || (local_46c < local_454)))) {
                local_4be = *puVar5;
                local_4ba = puVar5[1];
                cVar3 = FUN_0099aec4(local_4be);
                if (cVar3 != '\0') {
                  local_10[0] = 0x400;
                  iVar4 = FUN_0099dede(&local_4c0,local_410,local_10);
                  if (-1 < iVar4) {
                    iVar4 = (local_420 & 0xffff) * 0x16;
                    *(uint *)(iVar4 + local_414) = (param_1 != -0x1f82f) + 1;
                    *(int *)(iVar4 + 4 + local_414) = local_440;
                    *(int *)(iVar4 + 8 + local_414) = local_43c;
                    *(undefined4 *)(iVar4 + 0xc + local_414) = local_410[0];
                    *(ushort *)(iVar4 + 0x10 + local_414) =
                         (ushort)((uint)local_410[0] >> 0x10) & 0xfff;
                    *(uint **)(iVar4 + 0x12 + local_414) = puVar12;
                    if (((local_408 == 4) && (local_414 + 0x1358U < local_400 + (int)puVar12)) ||
                       ((local_408 == 6 && (local_414 + 0x1358U < local_400 + (int)puVar12))))
                    break;
                    if (local_408 < 6) {
                      if ((local_408 == 5) || (local_408 < 2)) {
LAB_0099bd5f:
                        *puVar12 = local_400;
                      }
                      else if (local_408 < 4) {
LAB_0099bd42:
                        *puVar12 = local_400;
                        puVar12[1] = local_3fc;
                      }
                      else if (local_408 == 4) {
                        puVar1 = (ushort *)(iVar4 + 0x10 + local_414);
                        if (local_400 < *puVar1) {
                          *puVar1 = (ushort)local_400;
                        }
                        local_438 = 0;
                        if ((*(ushort *)(iVar4 + 0x10 + local_414) & 0xfffe) != 0) {
                          puVar6 = puVar12;
                          do {
                            local_438 = local_438 + 1;
                            *(undefined2 *)puVar6 =
                                 *(undefined2 *)((int)puVar6 + ((int)local_3f8 - (int)puVar12));
                            puVar6 = (uint *)((int)puVar6 + 2);
                          } while (local_438 < *(ushort *)(iVar4 + 0x10 + local_414) >> 1);
                        }
                      }
                    }
                    else if (local_408 == 6) {
                      puVar1 = (ushort *)(iVar4 + 0x10 + local_414);
                      if (local_400 < *puVar1) {
                        *puVar1 = (ushort)local_400;
                      }
                      memcpy(puVar12,local_3f8,(uint)*(ushort *)(iVar4 + 0x10 + local_414));
                    }
                    else {
                      if (local_408 == 7) goto LAB_0099bd42;
                      if (local_408 == 0xff) goto LAB_0099bd5f;
                    }
                    if (*(int *)(local_414 + iVar4 + 0xc) == 0x40640010) {
                      local_422 = '\x01';
                    }
                    puVar12 = (uint *)((int)puVar12 + (uint)*(ushort *)(local_414 + iVar4 + 0x10));
                    local_420 = local_420 + 1;
                    uVar10 = local_450;
                  }
                }
                local_44c = local_454;
                local_448 = uVar10;
              }
              local_430 = local_430 + -1;
            } while ((ushort)local_420 < 0x20);
            FUN_0098c5e5(&local_418,0);
            uVar7 = FUN_005453ee(1);
            uVar8 = FUN_0097f07e(param_1,local_440,local_43c,local_4a4,local_4a0,local_434,local_420
                                 ,local_414,0x1358,0x4210,local_41c,0);
            iVar4 = FUN_00992ab2(0,uVar8);
            FUN_005453ee(uVar7);
            if (iVar4 < 0) goto LAB_0099c208;
            if ((local_422 != '\0') && (local_458 != (undefined1 *)0x0)) {
              *local_458 = 1;
            }
            iVar4 = FUN_0098d52d(param_1,&local_418,0);
            if (iVar4 < 0) goto LAB_0099c208;
            local_420 = 0;
            local_420._0_2_ = 0;
            while ((ushort)local_420 < *(ushort *)((int)local_41c + 10)) {
              iVar4 = (local_420 & 0xffff) * 0x16;
              local_4f8 = *(undefined4 *)(iVar4 + 0xc + local_41c[3]);
              local_4f4 = 0;
              cVar3 = FUN_0099e6d2(&local_4f8,&local_45c);
              if (cVar3 == '\0') {
LAB_0099bf0c:
                local_48c = *(int *)(iVar4 + 0xc + local_41c[3]);
                local_484[0] = (byte)((uint)local_48c >> 0x1c);
                if (local_484[0] < 6) {
                  if ((local_484[0] == 5) || (local_484[0] < 2)) {
LAB_0099bfa0:
                    local_47c = **(uint **)(iVar4 + 0x12 + local_41c[3]);
                  }
                  else if (local_484[0] < 4) {
                    puVar12 = *(uint **)(iVar4 + 0x12 + local_41c[3]);
                    local_47c = *puVar12;
                    local_478 = puVar12[1];
                  }
                  else {
                    if (local_484[0] != 4) goto LAB_0099c15c;
                    uVar2 = *(ushort *)(iVar4 + 0x10 + local_41c[3]);
                    local_47c = (uint)uVar2;
                    local_478 = *(uint *)(iVar4 + 0x12 + local_41c[3]);
                    uVar10 = 0;
                    uVar11 = (uint)(uVar2 >> 1);
                    if (uVar11 != 0) {
                      do {
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar11);
                    }
                  }
                }
                else if (local_484[0] == 6) {
                  local_47c = (uint)*(ushort *)(iVar4 + 0x10 + local_41c[3]);
                  local_478 = *(uint *)(iVar4 + 0x12 + local_41c[3]);
                }
                else {
                  if (local_484[0] != 7) {
                    if (local_484[0] == 0xff) goto LAB_0099bfa0;
                    goto LAB_0099c15c;
                  }
                  local_47c = **(uint **)(iVar4 + 0x12 + local_41c[3]);
                  local_478 = *(uint *)(*(int *)(iVar4 + 0x12 + local_41c[3]) + 4);
                }
                iVar4 = FUN_0099b7df(local_418,local_49c,1,0);
                if (-1 < iVar4) {
                  if (((local_48c == 0x10040006) || (local_48c == 0x10040013)) && (local_444 == 0))
                  {
                    puVar5 = (undefined4 *)FUN_00543191(0x10);
                    if (puVar5 == (undefined4 *)0x0) {
                      puVar5 = (undefined4 *)0x0;
                    }
                    else {
                      *puVar5 = 0;
                      puVar5[1] = 0;
                      puVar5[2] = 0;
                      puVar5[3] = 0;
                    }
                    if (puVar5 != (undefined4 *)0x0) {
                      iVar4 = FUN_0099f1e0(*(undefined4 *)(local_428 + 8),
                                           *(undefined4 *)(local_428 + 0xc),
                                           *(undefined4 *)(local_428 + 8),
                                           *(undefined4 *)(local_428 + 0xc));
                      if (-1 < iVar4) {
                        local_42c = 0;
                        if (param_1 == -0x1f82f) {
                          local_42c = local_418;
                        }
                        else {
                          iVar4 = FUN_0098d52d(0xfffe07d1,&local_42c,0);
                          if (iVar4 < 0) goto LAB_0099c070;
                        }
                        iVar9 = 0;
                        iVar4 = FUN_0099f0d0();
                        if (0 < iVar4) {
                          do {
                            puVar5 = (undefined4 *)FUN_0099f17a(iVar9);
                            FUN_00999ab0(local_42c,*puVar5,4,0);
                            iVar9 = iVar9 + 1;
                            iVar4 = FUN_0099f0d0();
                          } while (iVar9 < iVar4);
                        }
                        if (local_42c != local_418) {
                          FUN_0098c5e5(&local_42c,0);
                        }
                        FUN_0098c878(1);
                        local_444 = 1;
                        goto LAB_0099c117;
                      }
LAB_0099c070:
                      FUN_0098c878(1);
                    }
                  }
                  else {
LAB_0099c117:
                    if ((local_48c == 0x4064000f) || (local_48c == 0x40640010)) {
                      FUN_00986e65(local_428,(local_48c != 0x4064000f) + '\x01',local_484,0);
                    }
                  }
                }
              }
              else {
                iVar9 = FUN_009969d3(local_45c);
                if ((*(uint *)(iVar9 + 0xc) <= local_468) &&
                   ((*(uint *)(iVar9 + 0xc) < local_468 || (*(uint *)(iVar9 + 8) <= local_46c))))
                goto LAB_0099bf0c;
              }
LAB_0099c15c:
              local_420 = local_420 + 1;
            }
            FUN_0099e61d(3,0,2,local_4b4);
            local_4ac = local_44c;
            local_4a8 = local_448;
            local_4a4 = *local_41c;
            local_4a0 = local_41c[1];
            FUN_0099e654(3,0,2,local_4b4);
            local_434 = local_434 + (uint)*(ushort *)((int)local_41c + 10);
            if (*(ushort *)((int)local_41c + 10) < 0x80) {
              local_421 = '\0';
            }
            local_420 = 0;
          }
          FUN_005091af(0x80000017,0);
        }
      }
    }
  }
LAB_0099c208:
  FUN_0098c5e5(&local_418,0);
  if (local_414 != 0) {
    FUN_005430c2(local_414);
  }
  if (local_41c != (undefined4 *)0x0) {
    FUN_005430c2(local_41c);
  }
  FUN_0099cff5();
  FUN_0045228a();
  return;
}

