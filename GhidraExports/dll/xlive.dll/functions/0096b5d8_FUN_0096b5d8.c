// FUN_0096b5d8 at 0096b5d8

int FUN_0096b5d8(uint *param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  iVar13 = 0;
  *param_2 = 0;
  local_8 = (uint *)0x0;
  local_14 = 0;
  local_c = 0;
  local_18 = 0;
  local_10 = (uint *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar7 = FUN_009684c0(param_1,&local_c,&local_18);
  if (-1 < iVar7) {
    if (local_18 == 0) {
      iVar7 = FUN_00967d19(local_c,&local_8,&local_14);
      if (iVar7 < 0) goto LAB_0096b89a;
      FUN_00967cec(local_c);
      local_c = 0;
    }
    else {
      local_14 = FUN_00967cb3(local_c);
      iVar7 = FUN_00967c33(local_c,&local_8);
      if (iVar7 < 0) goto LAB_0096b89a;
    }
    puVar14 = local_8;
    uVar12 = local_14;
    puVar9 = local_8 + 5;
    uVar11 = *local_8;
    local_10 = puVar9;
    if ((((uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18) ==
          0x58554942) &&
        (uVar11 = local_8[1],
        (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18) == 5))
       && (CONCAT11((char)(short)local_8[3],(char)((ushort)(short)local_8[3] >> 8)) == 0xc)) {
      if ((local_8[2] >> 0x18 & 1) == 0) {
        uVar8 = 0x4000;
      }
      else {
        local_10 = local_8 + 0xf;
        uVar8 = FUN_0096a506(puVar9);
      }
      iVar7 = FUN_0096a561(uVar8);
      if (-1 < iVar7) {
        uVar11 = *(uint *)((int)puVar14 + 0xe);
        if (((uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18)
             == uVar12) &&
           (uVar2 = *(undefined2 *)((int)puVar14 + 0x12),
           uVar3 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)), uVar11 = (uint)uVar3, 1 < uVar3
           )) {
          local_1c = (uint *)0x0;
          local_20 = (uint *)0x0;
          local_24 = (uint *)0x0;
          param_1 = (uint *)0x0;
          puVar9 = local_10;
          puVar14 = (uint *)0x0;
          if (uVar11 != 0) {
            do {
              uVar12 = *puVar9;
              uVar12 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                       uVar12 << 0x18;
              puVar15 = puVar14;
              puVar4 = param_1;
              puVar5 = puVar9;
              puVar6 = local_20;
              if (((uVar12 != 0x43555354) &&
                  (puVar4 = puVar9, puVar5 = local_24, uVar12 != 0x44415441)) &&
                 ((puVar4 = param_1, puVar6 = puVar9, uVar12 != 0x51554154 &&
                  ((puVar15 = puVar9, puVar6 = local_20, uVar12 != 0x5354524e &&
                   (puVar15 = puVar14, uVar12 == 0x56454354)))))) {
                local_1c = puVar9;
              }
              local_20 = puVar6;
              local_24 = puVar5;
              param_1 = puVar4;
              puVar9 = puVar9 + 3;
              uVar11 = uVar11 - 1;
              puVar14 = puVar15;
            } while (uVar11 != 0);
            if ((puVar15 != (uint *)0x0) && (param_1 != (uint *)0x0)) {
              iVar7 = FUN_00936e15(0x2c);
              if (iVar7 == 0) {
                iVar13 = 0;
              }
              else {
                iVar13 = FUN_0096a3d0();
              }
              if (iVar13 != 0) {
                uVar11 = puVar15[2];
                uVar12 = puVar15[1];
                iVar7 = FUN_0096a2ab((uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 |
                                      (uVar12 & 0xff00) << 8 | uVar12 << 0x18) + (int)local_8,
                                     uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 |
                                     (uVar11 & 0xff00) << 8 | uVar11 << 0x18);
                if (iVar7 < 0) goto LAB_0096b89a;
                if (local_1c != (uint *)0x0) {
                  uVar11 = local_1c[2];
                  uVar12 = local_1c[1];
                  iVar7 = FUN_0096a81e((uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 |
                                        (uVar12 & 0xff00) << 8 | uVar12 << 0x18) + (int)local_8,
                                       uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 |
                                       (uVar11 & 0xff00) << 8 | uVar11 << 0x18);
                  if (iVar7 < 0) goto LAB_0096b89a;
                }
                if (local_20 != (uint *)0x0) {
                  uVar11 = local_20[2];
                  uVar12 = local_20[1];
                  iVar7 = FUN_0096a81e((uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 |
                                        (uVar12 & 0xff00) << 8 | uVar12 << 0x18) + (int)local_8,
                                       uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 |
                                       (uVar11 & 0xff00) << 8 | uVar11 << 0x18);
                  if (iVar7 < 0) goto LAB_0096b89a;
                }
                if (local_24 != (uint *)0x0) {
                  uVar11 = local_24[2];
                  uVar12 = local_24[1];
                  iVar7 = FUN_0096a39d((uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 |
                                        (uVar12 & 0xff00) << 8 | uVar12 << 0x18) + (int)local_8,
                                       uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 |
                                       (uVar11 & 0xff00) << 8 | uVar11 << 0x18);
                  if (iVar7 < 0) goto LAB_0096b89a;
                }
                uVar11 = param_1[1];
                local_10 = (uint *)((uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 |
                                     (uVar11 & 0xff00) << 8 | uVar11 << 0x18) + (int)local_8);
                uVar11 = param_1[2];
                local_28 = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                           uVar11 << 0x18;
                iVar10 = FUN_0096a58b(1);
                if (iVar10 != 0) {
                  *(int *)(iVar10 + 0x28) = iVar13;
                  *(int *)(iVar13 + 0x28) = *(int *)(iVar13 + 0x28) + 1;
                  iVar7 = FUN_0096b407(&local_10,&local_28,iVar13,iVar10,&local_34);
                  local_34 = 0;
                  local_30 = 0;
                  if (iVar7 < 0) {
                    FUN_0093e53c(1);
                    iVar10 = 0;
                  }
                  *param_2 = iVar10;
                  goto LAB_0096b89a;
                }
              }
              iVar7 = -0x7ff8fff2;
            }
          }
        }
        else {
          iVar7 = -0x7fcffff3;
        }
      }
    }
    else {
      iVar7 = -0x7fcffff3;
    }
  }
LAB_0096b89a:
  if ((local_c == 0) || (local_18 == 0)) {
    if (local_8 != (uint *)0x0) {
      FUN_00936e40(local_8);
    }
  }
  else if (local_8 != (uint *)0x0) {
    FUN_00967c59(local_c,local_8);
  }
  local_8 = (uint *)0x0;
  if (local_c != 0) {
    FUN_00967cec(local_c);
    local_c = 0;
  }
  if (iVar13 != 0) {
    piVar1 = (int *)(iVar13 + 0x28);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00968e4a(1);
    }
  }
  FUN_00936e40(local_34);
  return iVar7;
}

