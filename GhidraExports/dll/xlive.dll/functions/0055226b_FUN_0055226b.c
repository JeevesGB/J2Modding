// FUN_0055226b at 0055226b

void FUN_0055226b(int *param_1,uint param_2,int *param_3,uint param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_394;
  undefined1 *local_390;
  int local_38c [127];
  undefined4 local_190;
  undefined1 local_18c [28];
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  uint *local_158;
  uint *local_154;
  uint local_150;
  uint local_14c;
  int *local_148;
  uint local_144;
  int local_140;
  int local_13c;
  undefined1 local_138 [4];
  int local_134 [64];
  int local_34 [11];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_148 = param_3;
  iVar4 = 0;
  local_154 = param_5;
  local_158 = param_6;
  local_144 = 0;
  if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
    do {
      if (param_4 <= local_144) break;
      iVar2 = thunk_FUN_005453b2();
      if (iVar2 == 0) {
        if (*param_1 == -1) {
          iVar4 = FUN_0055a13a(0xfe,param_1[8],param_1[6],0x10000000,1,0,param_1);
        }
        if (iVar4 == 0) {
          local_13c = 0;
          memset(local_138,0,0x130);
          local_140 = 0;
          piVar5 = param_1 + 1;
          if (*piVar5 == -1) {
            iVar4 = FUN_00538ebc(*param_1,param_2,&local_13c,1,&local_140,0);
            if (iVar4 == 0) {
              iVar4 = 0;
              if (local_140 != 0) {
                param_1[10] = local_13c;
                iVar2 = FUN_005433fd(local_34,&local_150);
                if (-1 < iVar2) {
                  uVar3 = param_1[5];
                  param_1[0x58] = local_150;
                  param_1[0x59] = local_14c;
                  uVar1 = param_1[4];
                  if (((uVar1 == 0 && uVar3 == 0) || ((uVar1 == local_150 && (uVar3 == local_14c))))
                     || (((uVar1 & uVar3) == 0xffffffff && (local_150 == 0 && local_14c == 0))))
                  goto LAB_005523bc;
                }
                iVar4 = 0x57;
              }
LAB_005523bc:
              if ((iVar4 == 0) &&
                 ((*piVar5 != -1 ||
                  (iVar4 = FUN_00559d52(param_1[0x58],param_1[0x59],param_1[10],param_1[6],0,
                                        0x20000000,1,0,piVar5), iVar4 == 0)))) goto LAB_005523f4;
            }
            else {
              Ordinal_5251(*param_1);
              *param_1 = -1;
            }
          }
          else {
LAB_005523f4:
            local_140 = 0;
            if (param_1[2] == -1) {
              iVar4 = FUN_00538ebc(*piVar5,param_2,&local_13c,1,&local_140,0);
              if (iVar4 == 0) {
                iVar4 = 0;
                if (local_140 != 0) {
                  iVar2 = FUN_005433fd(local_34,&local_168);
                  if ((-1 < iVar2) && (local_164 == 0)) {
                    param_1[0x5a] = local_168;
                    if ((param_1[7] == 0) || (param_1[7] == local_168)) goto LAB_0055246c;
                  }
                  iVar4 = 0x57;
                }
LAB_0055246c:
                if (iVar4 != 0) goto LAB_00552678;
                goto LAB_00552474;
              }
LAB_00552654:
              Ordinal_5251(*piVar5);
              *piVar5 = -1;
            }
            else {
LAB_00552474:
              if ((param_1[2] != -1) ||
                 (iVar4 = FUN_00559d52(param_1[0x58],param_1[0x59],param_1[10],param_1[6],
                                       param_1[0x5a],0x40000000,1,0,param_1 + 2), iVar4 == 0)) {
                iVar4 = 0;
                local_140 = 0;
                piVar5 = param_1 + 3;
                if (*piVar5 == -1) {
                  iVar4 = FUN_00538ebc(param_1[2],param_2,&local_13c,1,&local_140,0);
                  if (iVar4 == 0) {
                    iVar4 = 0;
                    if (local_140 != 0) {
                      iVar2 = FUN_005433fd(local_34,&local_160);
                      if ((-1 < iVar2) && (local_15c == 0)) {
                        param_1[0xb] = local_160;
                        if ((param_1[6] == -1) || (param_1[6] == local_160)) goto LAB_0055252a;
                      }
                      iVar4 = 0x57;
                    }
LAB_0055252a:
                    if (iVar4 == 0) {
                      iVar4 = 0;
                      if (*piVar5 == -1) {
                        iVar4 = FUN_00559d52(param_1[0x58],param_1[0x59],param_1[10],param_1[0xb],
                                             param_1[0x5a],0x1000,1,0,piVar5);
                      }
                      goto LAB_0055255f;
                    }
                  }
                  else {
                    Ordinal_5251(param_1[2]);
                    param_1[2] = -1;
                  }
                }
                else {
LAB_0055255f:
                  local_140 = 0;
                  if (iVar4 == 0) {
                    iVar4 = FUN_00538ebc(*piVar5,param_2,&local_13c,1,&local_140,0);
                    if (iVar4 != 0) goto LAB_00552654;
                    piVar5 = local_134;
                    piVar6 = param_1 + 0xc;
                    for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
                      *piVar6 = *piVar5;
                      piVar5 = piVar5 + 1;
                      piVar6 = piVar6 + 1;
                    }
                    piVar5 = local_34;
                    piVar6 = param_1 + 0x4c;
                    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
                      *piVar6 = *piVar5;
                      piVar5 = piVar5 + 1;
                      piVar6 = piVar6 + 1;
                    }
                    *(short *)piVar6 = (short)*piVar5;
                    if ((param_2 & 4) != 0) {
                      local_394 = 0;
                      memset(&local_390,0,0x204);
                      local_390 = local_18c;
                      piVar5 = param_1 + 10;
                      piVar6 = local_38c;
                      for (iVar4 = 0x7e; iVar4 != 0; iVar4 = iVar4 + -1) {
                        *piVar6 = *piVar5;
                        piVar5 = piVar5 + 1;
                        piVar6 = piVar6 + 1;
                      }
                      local_190 = 0x1f8;
                      iVar4 = FUN_005518b1(&local_394);
                      if (iVar4 < 0) {
                        param_1[0x5c] = 0;
                        param_1[0x5d] = 0;
                      }
                      else {
                        param_1[0x5c] = local_16c;
                        param_1[0x5d] = local_170;
                      }
                    }
                    local_144 = local_144 + 1;
                    piVar5 = local_148 + 0x7e;
                    piVar6 = param_1 + 10;
                    piVar7 = local_148;
                    for (iVar4 = 0x7e; local_148 = piVar5, iVar4 != 0; iVar4 = iVar4 + -1) {
                      *piVar7 = *piVar6;
                      piVar6 = piVar6 + 1;
                      piVar7 = piVar7 + 1;
                    }
                  }
                }
              }
            }
          }
        }
LAB_00552678:
        uVar3 = 0;
        do {
          if (param_1[uVar3] != -1) break;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 4);
        iVar4 = (-(uint)(uVar3 < 4) & 0xffffffee) + 0x12;
        param_6 = local_158;
      }
      else {
        iVar4 = 0x4c7;
      }
    } while (iVar4 == 0);
  }
  else {
    iVar4 = 0x12;
  }
  if (iVar4 == 0x12) {
    param_1[0x88] = param_1[0x88] | 1;
  }
  if ((iVar4 == 0) || (local_144 != 0)) {
    *param_6 = local_144;
  }
  if (local_154 != (uint *)0x0) {
    *local_154 = *param_6;
  }
  FUN_0045228a();
  return;
}

