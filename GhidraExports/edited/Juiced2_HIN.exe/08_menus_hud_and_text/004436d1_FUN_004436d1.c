// FUN_004436d1 at 004436d1

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_004436d1(int param_1)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int local_2218 [4];
  int local_2208 [4];
  uint local_21f8;
  int local_21f4;
  int local_21e8;
  int local_21e4;
  int local_21e0;
  int local_21dc;
  int local_21d8;
  int local_21d4;
  int local_21d0;
  int local_21cc;
  int local_21c8;
  int local_21c4;
  int local_21c0;
  int local_21bc;
  int local_21b8;
  int local_21b4;
  int local_21b0;
  int local_21ac;
  int local_21a8;
  uint local_21a4 [4];
  uint local_2194 [4];
  char local_2181;
  undefined1 local_2180 [20];
  undefined4 local_216c;
  undefined1 local_158 [264];
  undefined4 local_50 [17];
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x4436de;
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_21bc = param_1;
  local_21ac = FUN_0056a1a0("menu",0);
  FUN_00554130(local_21ac);
  FUN_0040c3c2(&local_21f8);
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x20))();
  piVar3 = (int *)FUN_004012fd();
  bVar2 = FUN_0063ec50(*piVar3);
  if (local_21cc != 0) {
    FUN_0056f0d0();
    local_21cc = 0;
  }
  if (CONCAT31(extraout_var,bVar2) != 0) {
    local_2194[3] = 0;
    while( true ) {
      FUN_004012fd();
      uVar4 = FUN_0063edf0();
      local_2181 = local_2194[3] < uVar4;
      if (local_21e0 != 0) {
        FUN_0056f0d0();
        local_21e0 = 0;
      }
      if (local_2181 == '\0') break;
      FUN_004012fd();
      pcVar5 = (char *)FUN_0063ee40();
      uVar4 = FUN_00570020(pcVar5);
      if (local_21d4 != 0) {
        FUN_0056f0d0();
        local_21d4 = 0;
      }
      if (uVar4 < 0x16) {
        piVar3 = (int *)FUN_004012fd();
        (**(code **)(**(int **)(*piVar3 + 0x10) + 0x24))(local_158,0x104);
        if (local_21dc != 0) {
          FUN_0056f0d0();
          local_21dc = 0;
        }
        FUN_0040c3eb(local_21a4);
        FUN_0040c4c2(local_21a4);
        FUN_004012fd();
        FUN_0063ee40();
        FUN_0040c4c2(local_21a4);
        if (local_21e4 != 0) {
          FUN_0056f0d0();
          local_21e4 = 0;
        }
        FUN_004012fd();
        iVar6 = FUN_0063f020(0);
        if (local_21b8 != 0) {
          FUN_0056f0d0();
          local_21b8 = 0;
        }
        if (iVar6 != 0) {
          puVar7 = (undefined4 *)FUN_004012fd();
          (**(code **)(*(int *)*puVar7 + 0x14))(local_2180,0x2028);
          if (local_21b0 != 0) {
            FUN_0056f0d0();
            local_21b0 = 0;
          }
          piVar3 = FUN_00571db0();
          iVar6 = FUN_0056e300(local_216c,0x10,0,0,piVar3);
          puVar7 = (undefined4 *)FUN_004012fd();
          (**(code **)(*(int *)*puVar7 + 0x14))(iVar6,local_216c);
          if (local_21c4 != 0) {
            FUN_0056f0d0();
            local_21c4 = 0;
          }
          FUN_0056e3b0(iVar6);
          puVar8 = (uint *)FUN_004012fd();
          uVar4 = *puVar8;
          if (uVar4 != 0) {
            FUN_0056f0c0();
          }
          local_2194[0] = uVar4;
          FUN_0052c445(local_2194);
          if (local_2194[0] != 0) {
            FUN_0056f0d0();
          }
          if (local_21d0 != 0) {
            FUN_0056f0d0();
            local_21d0 = 0;
          }
          puVar7 = (undefined4 *)FUN_004012fd();
          (**(code **)(*(int *)*puVar7 + 0x14))(&local_21e8,4);
          if (local_21c0 != 0) {
            FUN_0056f0d0();
            local_21c0 = 0;
          }
          puVar7 = (undefined4 *)FUN_004012fd();
          (**(code **)(*(int *)*puVar7 + 0x14))(local_50,0x40);
          if (local_21a8 != 0) {
            FUN_0056f0d0();
            local_21a8 = 0;
          }
          FUN_004012fd();
          FUN_0063f0d0();
          if (local_21c8 != 0) {
            FUN_0056f0d0();
            local_21c8 = 0;
          }
          if (local_21e8 == 0) {
LAB_00443a80:
            FUN_004012fd();
            uVar4 = local_2194[3];
            FUN_0063ee10();
            iVar6 = FUN_0044368b();
            if (local_21d8 != 0) {
              FUN_0056f0d0();
              local_21d8 = 0;
            }
            if (iVar6 == 0) {
              FUN_0040c480(&local_21f8);
            }
            else {
              FUN_004012fd();
              FUN_0063ee10();
              FUN_0040c480(&local_21f8);
              if (local_21b4 != 0) {
                FUN_0056f0d0();
                local_21b4 = 0;
              }
              iVar6 = FUN_00570040((short *)(-(uint)((local_21f4 - local_21f8 & 0xfffffffe) != 0) &
                                            local_21f8));
              *(undefined2 *)(extraout_EDX + -10 + iVar6 * 2) = 0;
            }
            iVar6 = local_21ac;
            local_2194[0] = uVar4;
            fVar1 = (float)(int)uVar4;
            if ((int)uVar4 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            FUN_005545b0((void *)0x0,local_21ac,&local_21f8,fVar1);
            pcVar5 = "Gadget_SelectionBar";
            iVar10 = FUN_00553e50(iVar6);
            FUN_004334eb(iVar10,pcVar5);
            iVar10 = FUN_00553e50(iVar6);
            *(undefined4 *)(iVar10 + 0x104) = 1;
            local_2194[1] = 0x64cac6ff;
            uVar4 = local_2194[1];
            FUN_00553e50(iVar6);
            FUN_0043354a((void *)0x0,uVar4);
            local_2194[2] = 0x96cac6ff;
            uVar4 = local_2194[2];
            FUN_00553e50(iVar6);
            FUN_0043354a((void *)0x1,uVar4);
            iVar10 = 1;
            iVar6 = FUN_00553e50(iVar6);
            FUN_00433572(iVar6,iVar10);
          }
          else {
            FUN_004c2108();
            iVar6 = FUN_005915a0();
            if (iVar6 != 0) {
              FUN_005914b0(extraout_ECX,local_50);
              iVar6 = FUN_004c2108();
              uVar9 = FUN_005916a0(iVar6);
              if ((char)uVar9 != '\0') goto LAB_00443a80;
            }
          }
        }
        if (local_21a4[0] != 0) {
          FUN_0056e3b0(local_21a4[0]);
        }
      }
      local_2194[3] = local_2194[3] + 1;
      param_1 = local_21bc;
    }
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  if ((*(int *)(local_21ac + 0x194) - *(int *)(local_21ac + 400) & 0xfffffffcU) == 0) {
    FUN_0040c3eb(local_2208);
    FUN_0040c3eb(local_2218);
    FUN_0040c436(local_21a4);
    FUN_005513a0(2,(int *)local_21a4,local_2218,local_2208,0,0);
    if (local_21a4[0] != 0) {
      FUN_0056e3b0(local_21a4[0]);
    }
    if (local_2218[0] != 0) {
      FUN_0056e3b0(local_2218[0]);
    }
    if (local_2208[0] != 0) {
      FUN_0056e3b0(local_2208[0]);
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CreateOrLoadSave");
  }
  if (local_21f8 != 0) {
    FUN_0056e3b0(local_21f8);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

