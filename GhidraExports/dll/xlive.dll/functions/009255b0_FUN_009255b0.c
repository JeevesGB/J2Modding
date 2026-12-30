// FUN_009255b0 at 009255b0

void __thiscall
FUN_009255b0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int **ppiVar4;
  int *piVar5;
  bool bVar6;
  uint local_ac;
  int *local_a8 [3];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  uint local_88;
  undefined4 local_80;
  int local_7c;
  uint local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  uint local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  uint *local_30;
  HRESULT local_2c;
  int local_28 [4];
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = param_3;
  local_64 = param_4;
  local_30 = param_5;
  local_ac = 0;
  ppiVar4 = local_a8;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppiVar4 = (int *)0x0;
    ppiVar4 = ppiVar4 + 1;
  }
  local_70 = 0;
  local_6c = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_50 = (int *)0x0;
  local_5c = (int *)0x0;
  local_34 = (int *)0x0;
  local_58 = (int *)0x0;
  local_38 = (int *)0x0;
  local_68 = 0;
  local_40 = 0;
  local_3c = (int *)0x0;
  local_4c = (int *)0x0;
  local_2c = CoCreateInstance((IID *)&DAT_00456244,(LPUNKNOWN)0x0,1,(IID *)&LAB_0045632c,&local_50);
  if ((((-1 < local_2c) && (local_2c = FUN_00925577(param_1,param_2,&local_5c), -1 < local_2c)) &&
      (local_2c = (**(code **)(*local_50 + 0x10))(local_50,local_5c,0,1,&local_34), -1 < local_2c))
     && (local_2c = (**(code **)(*local_34 + 0x30))(), -1 < local_2c)) {
    if (local_68 == 0) {
      local_2c = -0x7fffbffb;
    }
    else {
      local_2c = (**(code **)(*local_34 + 0x34))(local_34,0,&local_58);
      piVar3 = local_58;
      if (-1 < local_2c) {
        local_58 = (int *)0x0;
        local_38 = piVar3;
        local_2c = (**(code **)(*piVar3 + 0x10))();
        if (-1 < local_2c) {
          iVar1 = 4;
          bVar6 = true;
          piVar3 = local_28;
          piVar5 = &DAT_004562b4;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar6 = *piVar3 == *piVar5;
            piVar3 = piVar3 + 1;
            piVar5 = piVar5 + 1;
          } while (bVar6);
          if (bVar6) {
LAB_00925749:
            local_2c = (**(code **)(*local_38 + 0xc))(local_38,&local_40,&local_3c);
            piVar3 = local_48;
            if (-1 < local_2c) {
              piVar5 = (int *)*local_64;
              if (piVar5 == (int *)0x0) {
                local_ac = local_40;
                local_a8[0] = local_3c;
                local_a8[1] = (int *)0x1;
                local_a8[2] = (int *)0x1;
                local_9c = 0x1c;
                local_98 = 1;
                local_94 = 0;
                local_90 = 2;
                local_8c = 8;
                local_88 = 0x10000;
                local_2c = (**(code **)(*local_48 + 0x14))(local_48,&local_ac,0,&local_4c);
                if (-1 < local_2c) {
                  local_54 = local_4c;
                  goto LAB_0092584b;
                }
              }
              else {
                local_54 = piVar5;
                (**(code **)(*piVar5 + 0x30))();
                if ((((local_ac < local_40) || (local_a8[0] < local_3c)) ||
                    ((local_9c != 0x1c || ((local_90 != 2 || (local_8c != 8)))))) ||
                   (piVar3 = local_48, (local_88 & 0x10000) == 0)) {
                  local_2c = -0x7ff8ffa9;
                }
                else {
LAB_0092584b:
                  local_2c = (**(code **)(*piVar3 + 0x9c))(piVar3,local_54,0,4,0,&local_70);
                  if (-1 < local_2c) {
                    local_78 = local_40;
                    local_80 = 0;
                    local_7c = 0;
                    local_74 = 1;
                    local_60 = local_70;
                    local_48 = (int *)0x0;
                    if (local_3c != (int *)0x0) {
                      do {
                        local_2c = (**(code **)(*local_38 + 0x1c))
                                             (local_38,&local_80,local_40 << 2,local_40 << 2,
                                              local_60);
                        if (local_2c < 0) {
                          (**(code **)(*piVar3 + 0xa0))(piVar3,local_54,0);
                          goto LAB_009259c5;
                        }
                        local_60 = local_60 + local_6c;
                        local_7c = local_7c + 1;
                        local_48 = (int *)((int)local_48 + 1);
                      } while (local_48 < local_3c);
                    }
                    (**(code **)(*piVar3 + 0xa0))(piVar3,local_54,0);
                    *local_64 = (int)local_54;
                    local_4c = (int *)0x0;
                    if (local_30 == (uint *)0x0) goto LAB_009259d2;
                    *local_30 = local_40;
                    local_30[1] = (uint)local_3c;
                    local_30[2] = 1;
                    local_30[3] = 1;
                    local_30[5] = 0x1c;
                    local_30[6] = 3;
                    (**(code **)(*local_34 + 0x14))();
                    iVar1 = 4;
                    bVar6 = true;
                    piVar3 = &DAT_00456254;
                    piVar5 = local_18;
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar6 = *piVar3 == *piVar5;
                      piVar3 = piVar3 + 1;
                      piVar5 = piVar5 + 1;
                    } while (bVar6);
                    if (bVar6) {
                      local_30[4] = 0;
                    }
                    else {
                      iVar1 = 4;
                      bVar6 = true;
                      iVar2 = iVar1;
                      piVar3 = &DAT_00456264;
                      piVar5 = local_18;
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar6 = *piVar3 == *piVar5;
                        piVar3 = piVar3 + 1;
                        piVar5 = piVar5 + 1;
                      } while (bVar6);
                      if (bVar6) {
                        local_30[4] = 3;
                      }
                      else {
                        bVar6 = true;
                        iVar2 = iVar1;
                        piVar3 = &DAT_00456274;
                        piVar5 = local_18;
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          bVar6 = *piVar3 == *piVar5;
                          piVar3 = piVar3 + 1;
                          piVar5 = piVar5 + 1;
                        } while (bVar6);
                        if (bVar6) {
                          local_30[4] = 1;
                        }
                        else {
                          bVar6 = true;
                          iVar2 = iVar1;
                          piVar3 = &DAT_00456284;
                          piVar5 = local_18;
                          do {
                            if (iVar2 == 0) break;
                            iVar2 = iVar2 + -1;
                            bVar6 = *piVar3 == *piVar5;
                            piVar3 = piVar3 + 1;
                            piVar5 = piVar5 + 1;
                          } while (bVar6);
                          if (bVar6) {
                            local_30[4] = 10;
                          }
                          else {
                            bVar6 = true;
                            iVar2 = iVar1;
                            piVar3 = &DAT_00456294;
                            piVar5 = local_18;
                            do {
                              if (iVar2 == 0) break;
                              iVar2 = iVar2 + -1;
                              bVar6 = *piVar3 == *piVar5;
                              piVar3 = piVar3 + 1;
                              piVar5 = piVar5 + 1;
                            } while (bVar6);
                            if (bVar6) {
                              local_30[4] = 0xb;
                            }
                            else {
                              bVar6 = true;
                              piVar3 = &DAT_004562a4;
                              piVar5 = local_18;
                              do {
                                if (iVar1 == 0) break;
                                iVar1 = iVar1 + -1;
                                bVar6 = *piVar3 == *piVar5;
                                piVar3 = piVar3 + 1;
                                piVar5 = piVar5 + 1;
                              } while (bVar6);
                              local_30[4] = !bVar6 - 1 & 0xc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            local_44 = (int *)0x0;
            local_2c = (**(code **)(*local_50 + 0x28))();
            piVar3 = local_38;
            if (-1 < local_2c) {
              local_2c = (**(code **)(*local_44 + 0x20))(local_44,local_38,&DAT_004562b4,0,0,0,0);
              if (-1 < local_2c) {
                (**(code **)(*piVar3 + 8))(piVar3);
                local_38 = local_44;
                local_44 = (int *)0x0;
                goto LAB_00925749;
              }
              (**(code **)(*local_44 + 8))(local_44);
              local_44 = (int *)0x0;
            }
          }
        }
      }
    }
  }
LAB_009259c5:
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 8))(local_4c);
  }
LAB_009259d2:
  local_4c = (int *)0x0;
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 8))(local_38);
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 8))(local_34);
  }
  local_34 = (int *)0x0;
  if (local_50 != (int *)0x0) {
    (**(code **)(*local_50 + 8))(local_50);
  }
  local_50 = (int *)0x0;
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 8))(local_5c);
  }
  FUN_0045228a();
  return;
}

