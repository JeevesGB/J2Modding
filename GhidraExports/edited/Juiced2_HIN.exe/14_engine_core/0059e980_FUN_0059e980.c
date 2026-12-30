// FUN_0059e980 at 0059e980

void __fastcall FUN_0059e980(int *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  int local_60;
  int local_5c;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_2c;
  int *local_20;
  int local_1c;
  int local_10;
  int local_c;
  
  bVar3 = false;
  bVar2 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)param_1[0x20]);
  local_3c = 0;
  do {
    iVar4 = param_1[0x1d];
    local_60 = 0;
    if (0 < iVar4) {
      do {
        local_4c = -1;
        if (local_60 == 0) {
          local_4c = 0;
        }
        local_40 = (uint)(local_60 != iVar4 + -1);
        iVar4 = param_1[0x1c];
        local_5c = 0;
        if (0 < iVar4) {
          do {
            local_48 = -1;
            if (local_5c == 0) {
              local_48 = 0;
            }
            local_44 = (uint)(local_5c != iVar4 + -1);
            local_50 = param_1[0x1b];
            local_2c = 0;
            if (0 < local_50) {
              do {
                iVar4 = -1;
                local_38 = -1;
                if (local_2c == 0) {
                  iVar4 = 0;
                  local_38 = 0;
                }
                local_50 = local_50 + -1;
                bVar14 = local_2c != local_50;
                if (local_2c < 0) {
                  local_50 = 0;
                }
                else if (local_2c <= local_50) {
                  local_50 = local_2c;
                }
                local_54 = param_1[0x1c] + -1;
                if (local_5c < 0) {
                  local_54 = 0;
                }
                else if (local_5c <= local_54) {
                  local_54 = local_5c;
                }
                if (local_60 < 0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = param_1[0x1d] + -1;
                  if (local_60 <= param_1[0x1d] + -1) {
                    iVar8 = local_60;
                  }
                }
                local_20 = *(int **)(param_1[0x16] +
                                    ((param_1[0x1c] * iVar8 + local_54) * param_1[0x1b] + local_50)
                                    * 4);
                iVar8 = local_4c;
                if (local_20 != (int *)0x0) {
                  for (; iVar1 = local_48, iVar8 <= (int)local_40; iVar8 = iVar8 + 1) {
                    for (; iVar1 <= (int)local_44; iVar1 = iVar1 + 1) {
                      if (iVar4 <= (int)(uint)bVar14) {
                        iVar9 = local_60 + iVar8;
                        iVar6 = iVar1 + local_5c;
                        iVar13 = local_2c + iVar4;
                        iVar11 = ((uint)bVar14 - iVar4) + 1;
                        do {
                          if (iVar13 < 0) {
                            local_50 = 0;
                          }
                          else {
                            local_50 = param_1[0x1b] + -1;
                            if (iVar13 <= param_1[0x1b] + -1) {
                              local_50 = iVar13;
                            }
                          }
                          iVar4 = param_1[0x1c] + -1;
                          if (iVar6 < 0) {
                            iVar4 = 0;
                          }
                          else if (iVar6 <= iVar4) {
                            iVar4 = iVar6;
                          }
                          if (iVar9 < 0) {
                            iVar7 = 0;
                          }
                          else {
                            iVar7 = param_1[0x1d] + -1;
                            if (iVar9 <= param_1[0x1d] + -1) {
                              iVar7 = iVar9;
                            }
                          }
                          FUN_0059d5a0((int)local_20,
                                       *(int *)(param_1[0x16] +
                                               ((param_1[0x1c] * iVar7 + iVar4) * param_1[0x1b] +
                                               local_50) * 4),local_3c);
                          iVar13 = iVar13 + 1;
                          iVar11 = iVar11 + -1;
                          iVar4 = local_38;
                        } while (iVar11 != 0);
                      }
                    }
                  }
                }
                local_50 = param_1[0x1b];
                local_2c = local_2c + 1;
              } while (local_2c < local_50);
            }
            iVar4 = param_1[0x1c];
            local_5c = local_5c + 1;
          } while (local_5c < iVar4);
        }
        iVar4 = param_1[0x1d];
        local_60 = local_60 + 1;
      } while (local_60 < iVar4);
    }
    local_3c = local_3c + 1;
  } while (local_3c < 2);
  LeaveCriticalSection((LPCRITICAL_SECTION)param_1[0x20]);
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_1c == 0) {
    FUN_0056e9a0(0x20);
    iVar4 = local_c + 8;
    *(undefined4 *)(local_10 + 0x100030) = 1;
  }
  else {
    iVar4 = local_c + 0x80020;
  }
  puVar12 = (undefined4 *)(iVar4 + local_10);
  piVar10 = local_20;
  if (puVar12 != (undefined4 *)0x0) {
    InterlockedExchangeAdd(param_1 + 1,0x4000);
    if ((param_1[1] & 0x40000000U) != 0) {
      FUN_0056f130();
      param_1 = (int *)0x0;
    }
    if ((param_1 == (int *)0x0) ||
       (iVar4 = FUN_0056f040((int)param_1), local_20 = param_1, iVar4 == 0)) {
      local_20 = (int *)0x0;
    }
    bVar3 = true;
    bVar2 = true;
    FUN_0056ef40();
    *puVar12 = jet::internal::CDamage_Base::ThreadCmd_InitDamage::vftable;
    puVar12[4] = local_20;
    piVar10 = param_1;
    if (local_20 != (int *)0x0) {
      InterlockedIncrement(local_20 + 1);
    }
  }
  if (((bVar2) && (local_20 != (int *)0x0)) &&
     (uVar5 = InterlockedDecrement(local_20 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*local_20 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((bVar3) && (piVar10 != (int *)0x0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

