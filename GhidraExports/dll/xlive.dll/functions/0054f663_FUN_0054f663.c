// FUN_0054f663 at 0054f663

void FUN_0054f663(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4,int *param_5,
                 int *param_6,void *param_7,size_t param_8,uint param_9,void *param_10,
                 uint *param_11)

{
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  int local_3c8;
  int local_3c4;
  LARGE_INTEGER local_3c0;
  undefined4 local_3b8;
  undefined2 *local_3b4;
  undefined4 local_3b0;
  int *local_3ac;
  int *local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined2 local_39c;
  undefined2 local_39a;
  undefined1 *local_398;
  int local_394;
  int local_390;
  uint local_38c;
  void *local_388;
  void *local_384;
  int *local_380;
  uint *local_37c;
  uint *local_378;
  undefined1 local_374 [4];
  uint local_370;
  HANDLE local_36c;
  uint local_368;
  int local_364;
  uint local_360 [2];
  uint local_358;
  int local_354;
  undefined1 local_350 [520];
  undefined1 local_148 [256];
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_36c = (HANDLE)0xffffffff;
  local_390 = -1;
  local_394 = 0;
  local_380 = param_6;
  local_388 = param_7;
  local_38c = param_9;
  local_384 = param_10;
  local_37c = param_11;
  local_3a0 = param_1;
  local_378 = param_3;
  local_3ac = param_4;
  local_3a8 = param_5;
  if ((*param_3 & 0x20000) != 0) {
    local_390 = *param_4;
  }
  *param_4 = -1;
  *param_5 = 0;
  local_39c = 0;
  local_39a = 0x208;
  local_398 = local_350;
  iVar3 = FUN_0054dc09(param_1,&local_39c);
  if (-1 < iVar3) {
    FUN_0054f501(local_350,local_48,0x40);
    FUN_0054d534();
    local_394 = 1;
    iVar3 = FUN_0054dc74(local_48);
    if (iVar3 != 0) {
      iVar4 = FUN_0054deb8(param_2,*(undefined4 *)(iVar3 + 0x378));
      if ((-1 < iVar4) && (iVar4 = FUN_0054ddd1(iVar3,*local_378), local_3a4 = iVar4, -1 < iVar4)) {
        FUN_0054d546();
        FUN_0054df8a(iVar3);
        piVar6 = (int *)(iVar3 + 0x34);
        piVar8 = local_380;
        for (iVar4 = 0xd1; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        memcpy(local_388,(void *)(local_38c + 0x378 + iVar3),param_8);
        if (local_37c != (uint *)0x0) {
          uVar9 = *(uint *)(iVar3 + 0x9754);
          if (local_384 != (void *)0x0) {
            if (*local_37c < uVar9) {
              uVar9 = *local_37c;
            }
            memcpy(local_384,*(void **)(iVar3 + 0x9750),uVar9);
          }
          *local_37c = uVar9;
        }
        FUN_0054dfa0(iVar3);
        *local_3a8 = iVar3;
        goto LAB_0054faa0;
      }
      if (iVar4 != -0x7ff8ff93) goto LAB_0054fa7e;
    }
    if ((*local_378 & 0x20000) == 0) {
      local_3b8 = 0;
      local_3b4 = &local_39c;
      local_3b0 = 0x40;
      iVar3 = FUN_00549a56(&local_36c,0x12019f,&local_3b8,local_374,1,0x20);
      if (iVar3 < 0) {
        if (iVar3 == -0x3fffffde) {
          iVar3 = FUN_00549a56(&local_36c,0x120089,&local_3b8,local_374,1,0x20);
        }
        if (-1 < iVar3) goto LAB_0054f8da;
      }
      else {
LAB_0054f8da:
        piVar6 = local_380;
        local_368 = 0;
        local_364 = 0;
        iVar3 = FUN_005499fe(local_36c,0,0,0,local_374,local_380,0x344,&local_368);
        if (-1 < iVar3) {
          if (local_370 == 0x344) {
            bVar10 = 0xfffffcbb < local_368;
            local_368 = local_368 + 0x344;
            iVar3 = *piVar6;
            local_364 = local_364 + (uint)bVar10;
            if (iVar3 != 0x434f4e20) {
              if ((iVar3 != 0x4c495645) && (iVar3 != 0x50495253)) goto LAB_0054fa7e;
              *local_378 = *local_378 | 2;
            }
            uVar9 = piVar6[0xd0];
            if ((0x9719 < uVar9) && (uVar9 < 0x10000001)) {
              iVar3 = FUN_005499fe(local_36c,0,0,0,local_374,local_360,0x10,&local_368);
              pvVar1 = local_388;
              if (iVar3 < 0) goto LAB_0054fc2c;
              if (local_370 == 0x10) {
                local_3c8 = local_38c + local_368;
                local_3c4 = local_364 + (uint)CARRY4(local_38c,local_368);
                iVar3 = FUN_005499fe(local_36c,0,0,0,local_374,local_388,param_8,&local_3c8);
                if (iVar3 < 0) goto LAB_0054fc2c;
                if (local_370 == param_8) {
                  if ((*local_378 & 0x10000) == 0) {
                    if (param_8 == 0x93d6) {
                      bVar10 = 0xffff6c29 < local_368;
                      local_368 = local_368 + 0x93d6;
                      local_364 = local_364 + (uint)bVar10;
                      if (local_360[0] != 0xb0000) {
                        iVar3 = *(int *)((int)pvVar1 + 0x59);
                        if ((local_360[0] & 0xfff00000) == 0) {
                          if (iVar3 == 0) goto LAB_0054fb17;
                        }
                        else if ((iVar3 == 0) || (iVar3 = FUN_0054df00(local_3a0,iVar3), -1 < iVar3)
                                ) goto LAB_0054fb17;
                        goto LAB_0054fa7e;
                      }
                    }
                    else {
                      uVar9 = 0x93d6;
                      do {
                        uVar7 = uVar9;
                        if (0x100 < uVar9) {
                          uVar7 = 0x100;
                        }
                        iVar3 = FUN_005499fe(local_36c,0,0,0,local_374,local_148,uVar7,&local_368);
                        if (iVar3 < 0) goto LAB_0054fc2c;
                        if (local_370 != uVar7) goto LAB_0054fa7e;
                        bVar10 = CARRY4(local_368,uVar7);
                        local_368 = local_368 + uVar7;
                        local_364 = local_364 + (uint)bVar10;
                        uVar9 = uVar9 - uVar7;
                      } while (uVar9 != 0);
                    }
                  }
                  else {
                    bVar10 = 0xffff6c29 < local_368;
                    local_368 = local_368 + 0x93d6;
                    local_364 = local_364 + (uint)bVar10;
                  }
LAB_0054fb17:
                  iVar3 = FUN_0054deb8(param_2,local_360[0]);
                  if ((-1 < iVar3) &&
                     ((uVar9 = local_380[0xd0], local_358 == 0 && local_354 == 0 ||
                      ((local_354 + -1 + (uint)(0xff < local_358) == 0 &&
                       (local_358 - 0x100 < 0xffffff00)))))) {
                    BVar5 = GetFileSizeEx(local_36c,&local_3c0);
                    puVar2 = local_37c;
                    if (BVar5 == 0) {
                      GetLastError();
                    }
                    else if ((((local_358 != 0 || local_354 != 0) ||
                              ((-1 < local_3c0.s.HighPart &&
                               ((0 < local_3c0.s.HighPart || (uVar9 <= local_3c0.s.LowPart)))))) &&
                             (-1 < local_3c0.s.HighPart)) &&
                            ((0 < local_3c0.s.HighPart || (uVar9 <= local_3c0.s.LowPart)))) {
                      iVar3 = local_3c0.s.HighPart - (uint)(local_3c0.s.LowPart < uVar9);
                      if ((local_354 <= iVar3) &&
                         ((local_354 < iVar3 || (local_358 <= local_3c0.s.LowPart - uVar9)))) {
                        uVar9 = uVar9 - 0x971a;
                        if (local_37c != (uint *)0x0) {
                          uVar7 = uVar9;
                          if (*local_37c < uVar9) {
                            uVar7 = *local_37c;
                          }
                          if (uVar7 != 0) {
                            iVar3 = FUN_005499fe(local_36c,0,0,0,local_374,local_384,uVar7,
                                                 &local_368);
                            if (iVar3 < 0) goto LAB_0054fc2c;
                            if (local_370 != uVar7) goto LAB_0054fa7e;
                            bVar10 = CARRY4(local_368,uVar7);
                            local_368 = local_368 + uVar7;
                            local_364 = local_364 + (uint)bVar10;
                            uVar9 = uVar9 - uVar7;
                          }
                          *puVar2 = uVar7;
                        }
                        if ((*local_378 & 0x10000) == 0) {
                          for (; uVar9 != 0; uVar9 = uVar9 - uVar7) {
                            uVar7 = uVar9;
                            if (0x100 < uVar9) {
                              uVar7 = 0x100;
                            }
                            iVar3 = FUN_005499fe(local_36c,0,0,0,local_374,local_148,uVar7,
                                                 &local_368);
                            if (iVar3 < 0) goto LAB_0054fc2c;
                            if (local_370 != uVar7) goto LAB_0054fa7e;
                            bVar10 = CARRY4(local_368,uVar7);
                            local_368 = local_368 + uVar7;
                            local_364 = local_364 + (uint)bVar10;
                          }
                        }
                        *local_3ac = (int)local_36c;
                        goto LAB_0054faa0;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0054fa7e;
        }
      }
LAB_0054fc2c:
      FUN_0054d47f(iVar3);
    }
    else {
      iVar3 = FUN_0054de31(local_390,&local_36c);
      if (-1 < iVar3) goto LAB_0054f8da;
    }
  }
LAB_0054fa7e:
  if (local_36c != (HANDLE)0xffffffff) {
    Ordinal_5251(local_36c);
  }
  if (local_394 != 0) {
    FUN_0054d546();
  }
LAB_0054faa0:
  FUN_0045228a();
  return;
}

