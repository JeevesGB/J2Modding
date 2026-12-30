// FUN_00924784 at 00924784

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_00924784(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_168 [5];
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  char *local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  char *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  char *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84 [11];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  FUN_009244a9();
  puVar1 = (undefined4 *)param_2[2];
  *(undefined4 **)(param_1 + 0x14c) = puVar1;
  (**(code **)*puVar1)(puVar1);
  *(undefined4 **)(param_1 + 0x148) = param_2;
  (**(code **)*param_2)();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x14c) + 8))(*(int **)(param_1 + 0x14c));
  if (iVar2 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_1 + 0xb4) = param_2[0x12];
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    iVar2 = 0;
    while (iVar3 = FUN_00922cee(iVar2,&local_20), iVar3 != 0) {
      local_84[10] = local_18 + 0xfU & 0xfffffff0;
      local_58 = 2;
      local_54 = 4;
      local_50 = 0x10000;
      local_4c = 0;
      iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))
                        (*(int **)(param_1 + 0x14c),local_84 + 10,0,local_20);
      if (iVar3 < 0) goto LAB_009247cb;
      iVar2 = iVar2 + 1;
    }
    local_d0 = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_d4 = "POSITION";
    local_cc = 0x10;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x2c))
                      (*(int **)(param_1 + 0x14c),&local_d4,1,&DAT_00454538,0x6d0,param_1 + 0x150);
    if ((-1 < iVar3) && (iVar3 = FUN_00922fc2(&DAT_00454538,0x6d0,param_1 + 0x154), -1 < iVar3)) {
      local_138 = 0x10;
      local_11c = 0x10;
      local_140 = "POSITION";
      local_13c = 0;
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      local_124 = "TEXCOORD";
      local_120 = 0;
      local_118 = 0;
      local_114 = 8;
      local_110 = 0;
      local_10c = 0;
      iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x2c))
                        (*(int **)(param_1 + 0x14c),&local_140,2,&DAT_00454c08,0x6c8,param_1 + 0x158
                        );
      if ((-1 < iVar3) && (iVar3 = FUN_00922fc2(&DAT_00454c08,0x6c8,param_1 + 0x15c), -1 < iVar3)) {
        local_10 = param_1 + 0x160;
        local_8 = 0;
        do {
          if ((*(int *)((int)&PTR_DAT_004561fc + local_8) != 0) &&
             (iVar3 = FUN_00922fe3(*(int *)((int)&PTR_DAT_004561fc + local_8),
                                   *(undefined4 *)(&DAT_00456200 + local_8),local_10), iVar3 < 0))
          goto LAB_009247cb;
          local_8 = local_8 + 8;
          local_10 = local_10 + 4;
        } while (local_8 < 0x28);
        piVar4 = *(int **)(param_1 + 0x164);
        *(int **)(param_1 + 0x16c) = piVar4;
        (**(code **)(*piVar4 + 4))(piVar4);
        local_84[5] = 0x30;
        local_84[6] = 2;
        local_84[7] = 4;
        local_84[8] = 0x10000;
        local_84[9] = 0;
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))
                          (*(int **)(param_1 + 0x14c),local_84 + 5,0,param_1 + 0x2d8);
        if (-1 < iVar3) {
          local_168[0] = 0;
          piVar4 = local_168;
          for (iVar2 = 9; piVar4 = piVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar4 = 0;
          }
          local_c = (int *)0x0;
          (**(code **)(**(int **)(param_1 + 0x14c) + 0x74))(*(int **)(param_1 + 0x14c),&local_c);
          if (local_c != (int *)0x0) {
            (**(code **)(*local_c + 0x1c))(local_c,local_168);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
            }
            local_c = (int *)0x0;
          }
          local_154 = 0;
          local_168[0] = 3 - (uint)(*(int *)(*(int *)(param_1 + 0x148) + 0x4c) != 0);
          local_168[1] = 1;
          local_168[3] = 0;
          local_150 = 1;
          local_14c = 0;
          iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x68))
                            (*(int **)(param_1 + 0x14c),local_168,param_1 + 0x2e0);
          if (-1 < iVar3) {
            local_98 = 8;
            local_88 = 8;
            local_b8 = 1;
            local_b4 = 1;
            local_b0 = 4;
            local_ac = 0;
            local_a8 = 0xff;
            local_a7 = 0xff;
            local_a4 = 1;
            local_a0 = 1;
            local_9c = 1;
            local_94 = 1;
            local_90 = 1;
            local_8c = 1;
            iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 100))
                              (*(int **)(param_1 + 0x14c),&local_b8,param_1 + 0x2e4);
            if (-1 < iVar3) {
              local_f8 = 0;
              local_ec = 0;
              local_e8 = 0;
              local_e4 = 0;
              local_e0 = 0;
              local_108 = 0x15;
              local_dc = 0;
              local_104 = 1;
              local_100 = 1;
              local_d8 = 0x7f7fffff;
              local_fc = 1;
              local_f4 = 1;
              local_f0 = 1;
              iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x6c))
                                (*(int **)(param_1 + 0x14c),&local_108,param_1 + 0x2e8);
              if (-1 < iVar3) {
                local_48[5] = param_2[0xe];
                local_24 = 0;
                *(undefined4 *)(param_1 + 0x3b4) = 0;
                *(int *)(param_1 + 0x3ac) = local_48[5];
                local_48[5] = local_48[5] << 3;
                *(int *)(param_1 + 0x3b0) = local_48[5];
                local_30 = 2;
                local_2c = 1;
                local_28 = 0x10000;
                iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))
                                  (*(int **)(param_1 + 0x14c),local_48 + 5,0,param_1 + 0x3b8);
                if (-1 < iVar3) {
                  local_48[0] = param_2[0xf];
                  *(undefined4 *)(param_1 + 0x3c4) = 0;
                  local_48[4] = 0;
                  *(int *)(param_1 + 0x3bc) = local_48[0];
                  local_48[0] = local_48[0] << 4;
                  local_48[2] = 1;
                  *(int *)(param_1 + 0x3c0) = local_48[0];
                  local_48[1] = 2;
                  local_48[3] = 0x10000;
                  iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))
                                    (*(int **)(param_1 + 0x14c),local_48,0,param_1 + 0x3c8);
                  if (-1 < iVar3) {
                    local_84[0] = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
                    local_84[1] = 2;
                    local_84[2] = 2;
                    *(int *)(param_1 + 0x3cc) = local_84[0];
                    local_84[0] = local_84[0] * 2;
                    *(undefined4 *)(param_1 + 0x3d4) = 0;
                    local_84[4] = 0;
                    *(int *)(param_1 + 0x3d0) = local_84[0];
                    local_84[3] = 0x10000;
                    iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))
                                      (*(int **)(param_1 + 0x14c),local_84,0,param_1 + 0x3d8);
                    if (-1 < iVar3) {
                      return 0;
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
LAB_009247cb:
  FUN_009244a9();
  return iVar3;
}

