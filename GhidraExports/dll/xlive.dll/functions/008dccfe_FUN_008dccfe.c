// FUN_008dccfe at 008dccfe

void __fastcall FUN_008dccfe(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 local_148 [4];
  int local_144;
  int local_140;
  undefined4 *local_13c;
  int local_138;
  int *local_134;
  undefined4 *local_130;
  int local_12c;
  undefined4 *local_128;
  undefined4 local_124;
  undefined4 local_120 [18];
  undefined4 local_d8 [3];
  undefined1 local_cc [132];
  undefined4 local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_14;
  undefined2 uStack_13;
  undefined1 uStack_11;
  undefined4 local_10;
  undefined1 local_c;
  undefined2 uStack_b;
  undefined1 uStack_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar6 = 0;
  local_138 = 0;
  while ((iVar4 = (uVar6 & 0xffff) * 0x348,
         *(int *)(iVar4 + 0x10900 + param_1) != *(int *)(param_1 + 0x30) ||
         (*(int *)(iVar4 + 0x10904 + param_1) != *(int *)(param_1 + 0x34)))) {
    uVar6 = uVar6 + 1;
    iVar4 = local_138;
    if (3 < (ushort)uVar6) goto LAB_008dce39;
  }
  piVar7 = (int *)((uVar6 & 0xffff) * 0x348 + 0x108f8 + param_1);
  local_134 = piVar7;
  local_124 = FUN_008dbaa7(uVar6);
  iVar4 = local_138;
  if (piVar7 == (int *)0x0) goto LAB_008dce39;
  if ((DAT_00ab5508 == (int *)0x0) || (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 == 0)) {
    iVar4 = Ordinal_1083(param_1 + 0x3c,local_148,1);
    if (iVar4 == 0) {
      local_134 = *(int **)(param_1 + 0x38);
      iVar4 = *local_134;
      if (-1 < *local_134) {
        local_14 = 0;
        uStack_13 = 0;
        uStack_11 = 0;
        local_128 = (undefined4 *)0x0;
        local_10 = 0;
        local_c = 0;
        uStack_b = 0;
        uStack_9 = 0;
        iVar4 = local_138;
        if ((short)local_134[1] != 0) {
          local_12c = 0;
          do {
            puVar8 = (undefined4 *)(*(int *)((int)local_134 + 6) + local_12c);
            uVar10 = __allmul(puVar8[4] + 0xf422c080,(0xbdd3f7f < (uint)puVar8[4]) + '\x02',
                              &DAT_00989680,0);
            iVar4 = FUN_008db9dd(local_124,*puVar8,puVar8[1],puVar8[2] & 0xfffffeef,puVar8[3],uVar10
                                 ,local_10,CONCAT13(uStack_9,CONCAT21(uStack_b,local_c)),0,0,3);
            if (iVar4 != 0) {
              local_14 = 1;
              uStack_13 = 0;
              uStack_11 = 0;
            }
            local_130 = local_120;
            iVar4 = FUN_008e0b8a(local_124,*puVar8,puVar8[1],local_130);
            if ((iVar4 != 0) && ((local_130[6] & 0xc0000000) != 0)) {
              uVar10 = __allmul(puVar8[4] + 0xf422c080,(0xbdd3f7f < (uint)puVar8[4]) + '\x02',
                                &DAT_00989680,0);
              FUN_008e2495(local_124,*puVar8,puVar8[1],puVar8[3],uVar10,puVar8[2] & 0xfffffeef,
                           local_10,CONCAT13(uStack_9,CONCAT21(uStack_b,local_c)),0,0,&local_130,
                           &local_13c,1);
            }
            local_128 = (undefined4 *)((int)local_128 + 1);
            local_12c = local_12c + 0x24;
          } while (local_128 < (undefined4 *)(uint)*(ushort *)(local_134 + 1));
          iVar4 = local_138;
          if (CONCAT13(uStack_11,CONCAT21(uStack_13,local_14)) != 0) {
            FUN_005091af(0x200000a,0);
            iVar4 = local_138;
          }
        }
      }
    }
    else {
      iVar4 = Ordinal_1082(param_1 + 0x3c);
      if (iVar4 != -0x7feaaffe) {
        piVar7[8] = 0;
        piVar7[4] = 1;
      }
    }
    goto LAB_008dce39;
  }
  local_144 = 0;
  local_140 = 0;
  local_130 = (undefined4 *)(param_1 + 0x3c);
  local_12c = Ordinal_1083(local_130,local_148,1);
  if ((local_12c != 0) && (local_12c != 0xea)) {
    local_138 = Ordinal_1082(local_130);
    piVar7[8] = 0;
    piVar7[4] = 1;
    goto LAB_008dcdf1;
  }
  local_128 = (undefined4 *)0x0;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x11630) != 0) {
    local_c = (undefined1)uVar2;
    uStack_b = (undefined2)((uint)uVar2 >> 8);
    uStack_9 = (undefined1)((uint)uVar2 >> 0x18);
    do {
      puVar8 = (undefined4 *)CONCAT13(uStack_9,CONCAT21(uStack_b,local_c));
      puVar9 = local_48;
      for (iVar4 = 0xc; uVar3 = local_48[1], uVar2 = local_48[0], iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar4 = FUN_008d619d(local_124,local_48[0],local_48[1],1);
      if (iVar4 == 0) {
        iVar4 = FUN_008db9dd(local_124,uVar2,uVar3,local_30,local_24,local_20,local_1c,local_2c,
                             local_28,0,0,1);
        if (iVar4 != 0) {
          local_140 = 1;
        }
      }
      else {
        iVar4 = FUN_008e2495(local_124,uVar2,uVar3,local_24,local_20,local_1c,local_30,local_2c,
                             local_28,0,0,&local_13c,&local_14,1);
        if (-1 < iVar4) {
          if (((((byte)local_30 & 5) == 1) &&
              ((((local_14 & 1) == 0 || ((local_14 & 4) != 0)) &&
               (iVar4 = FUN_008d6a7a(uVar2,uVar3,0), iVar4 == 0)))) &&
             ((local_13c[6] & 0xc0000000) == 0)) {
            pcVar5 = (char *)(local_13c + 2);
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            FUN_008d5ef8(0,local_124,local_13c + 2,(int)pcVar5 - ((int)local_13c + 9),*local_13c,
                         local_13c[1]);
          }
          local_144 = 1;
        }
      }
      local_128 = (undefined4 *)((int)local_128 + 1);
      iVar4 = CONCAT13(uStack_9,CONCAT21(uStack_b,local_c)) + 0x30;
      local_c = (undefined1)iVar4;
      uStack_b = (undefined2)((uint)iVar4 >> 8);
      uStack_9 = (undefined1)((uint)iVar4 >> 0x18);
    } while (local_128 < *(undefined4 **)(param_1 + 0x11630));
    if (local_144 != 0) {
      FUN_005091af(0x4000001,local_124);
    }
    piVar7 = local_134;
    if (local_140 != 0) {
      FUN_005091af(0x200000a,0);
      piVar7 = local_134;
    }
  }
  puVar8 = local_130;
  if (local_12c == 0xea) {
LAB_008dd13b:
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  else {
LAB_008dcdf1:
    puVar8 = (undefined4 *)(param_1 + 0x58);
    local_13c = puVar8;
    local_12c = Ordinal_1083(puVar8,local_148,1);
    if ((local_12c == 0) || (local_12c == 0xea)) {
      local_18 = 0;
      local_14 = 0;
      uStack_13 = 0;
      uStack_11 = 0;
      local_c = 0;
      uStack_b = 0;
      uStack_9 = 0;
      puVar8 = *(undefined4 **)(param_1 + 0x11628);
      if (*(int *)(param_1 + 0x11638) != 0) {
        do {
          local_128 = puVar8;
          puVar8 = local_128;
          puVar9 = local_d8;
          for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          iVar4 = FUN_008d619d(local_124,local_d8[0],local_d8[1],1);
          if (iVar4 == 0) {
            iVar4 = FUN_008db9dd(local_124,local_d8[0],local_d8[1],0,0,0xba2b4000,0x1c2b128,local_18
                                 ,CONCAT13(uStack_11,CONCAT21(uStack_13,local_14)),local_d8[2],
                                 local_cc,2);
            if (iVar4 != 0) {
              local_140 = 1;
            }
          }
          else {
            iVar4 = FUN_008e2495(local_124,local_d8[0],local_d8[1],0,0xba2b4000,0x1c2b128,0,local_18
                                 ,CONCAT13(uStack_11,CONCAT21(uStack_13,local_14)),local_d8[2],
                                 local_cc,&local_134,&local_130,2);
            if (-1 < iVar4) {
              local_144 = 1;
            }
          }
          uVar6 = CONCAT13(uStack_9,CONCAT21(uStack_b,local_c)) + 1;
          local_c = (undefined1)uVar6;
          uStack_b = (undefined2)(uVar6 >> 8);
          uStack_9 = (undefined1)(uVar6 >> 0x18);
          local_128 = local_128 + 0x24;
          puVar8 = local_128;
        } while (uVar6 < *(uint *)(param_1 + 0x11638));
      }
      if (local_144 != 0) {
        FUN_005091af(0x4000001,local_124);
      }
      if (local_140 != 0) {
        FUN_005091af(0x200000a,0);
      }
      puVar8 = local_13c;
      if (local_12c == 0xea) goto LAB_008dd13b;
      *(undefined4 *)(param_1 + 0x11628) = 0;
      iVar4 = local_138;
    }
    else {
      iVar4 = Ordinal_1082(puVar8);
      piVar7[8] = 0;
      piVar7[4] = 1;
    }
LAB_008dce39:
    local_138 = iVar4;
    memset((void *)(param_1 + 0x28),0,0x50);
    FUN_008d6184();
  }
  FUN_0045228a();
  return;
}

