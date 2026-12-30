// FUN_008f9cb5 at 008f9cb5

void __thiscall
FUN_008f9cb5(int param_1,undefined4 *param_2,undefined4 *param_3,byte *param_4,byte *param_5,
            undefined4 *param_6,int param_7)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  int local_e4;
  undefined4 *local_d8;
  int local_d4;
  undefined4 *local_d0;
  int local_cc;
  undefined4 local_c8 [24];
  undefined4 local_68 [24];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_d8 = (undefined4 *)0x0;
  local_e4 = 0;
  local_cc = param_1;
  if (param_6 == (undefined4 *)0x0) {
    local_68[0] = 0;
    local_c8[0] = 0;
  }
  else {
    bVar1 = *param_5 & 0xe0;
    if (bVar1 != 0x80) {
      if ((bVar1 != 0xe0) && (bVar1 != 0x40)) goto LAB_008f9d17;
      if ((bVar1 != 0x80) && (bVar1 != 0xe0)) {
        FUN_004f77d6(local_68,0x60);
        FUN_009a7c00(0,local_68,local_c8,0);
        goto LAB_008f9d78;
      }
    }
    memset(local_68,0,0x60);
    memset(local_c8,0,0x60);
  }
LAB_008f9d78:
  FUN_008f0cd4(param_1);
  param_1 = (int)param_3 * 0x80 + 0xa0 + param_1;
  if ((((*(int *)(param_1 + 0x5c) != 0) &&
       (puVar2 = (undefined4 *)FUN_008f59c8(param_4,&local_d0), puVar2 != (undefined4 *)0x0)) &&
      (param_3 == local_d0)) &&
     ((param_5 == (byte *)0x0 ||
      ((((*param_4 ^ *param_5) & 0xf0) == 0 &&
       (((local_d8 = (undefined4 *)FUN_008f59c8(param_5,&local_d0), puVar4 = param_6,
         local_d8 == (undefined4 *)0x0 ||
         ((param_6 == (undefined4 *)0x0 && (puVar4 = puVar2, param_2 == local_d0)))) &&
        (puVar4 != local_d8)))))))) {
    FUN_00900dca(puVar2[0x3c]);
    puVar2[0x3c] = 0;
    iVar3 = FUN_008f5b14(puVar2);
    iVar7 = local_cc;
    if (param_6 == (undefined4 *)0x0) {
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
      puVar4 = (undefined4 *)((uint)*(ushort *)(param_1 + 100) * 0xf4 + *(int *)(param_1 + 0x5c));
      local_d0 = puVar4;
      if (iVar3 != 0) {
        if (local_d8 != (undefined4 *)0x0) {
          uVar11 = FUN_008f5b14(local_d8);
          puVar4 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 == 0) {
            *(undefined4 **)(iVar3 + 4) = local_d8;
            iVar3 = 0;
          }
        }
        if (iVar3 != 0) {
          FUN_008f6b30(param_3,iVar3);
          puVar4 = local_d0;
        }
      }
      puVar9 = puVar4;
      puVar10 = puVar2;
      for (iVar7 = 0x3d; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      if (puVar4 == local_d8) {
        local_d8 = puVar2;
      }
      iVar3 = puVar4[0x3c];
      iVar7 = local_cc;
      if (iVar3 != 0) {
        *(undefined4 **)(iVar3 + 4) = puVar2;
        puVar4[0x3c] = 0;
      }
    }
    else {
      *puVar2 = *(undefined4 *)param_5;
      puVar2[1] = *(undefined4 *)(param_5 + 4);
      puVar4 = puVar2 + 0xc;
      puVar9 = local_68;
      puVar10 = puVar4;
      for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar9 = local_c8;
      puVar10 = puVar2 + 0x24;
      for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      if ((*param_5 & 0xe0) == 0x80) {
        uVar6 = 0x10;
      }
      else {
        puVar4 = (undefined4 *)0x0;
        uVar6 = 0;
      }
      FUN_008f5a25(param_5,param_6,puVar2 + 2,0x10,puVar2 + 6,0x18,puVar4,uVar6);
      local_d0 = (undefined4 *)0x1;
      local_d8 = puVar2;
    }
    pbVar5 = (byte *)(iVar7 + 0x18a);
    local_d4 = 4;
    do {
      iVar3 = *(int *)(pbVar5 + -10);
      if (iVar3 != 0) {
        for (uVar8 = (uint)*pbVar5; uVar8 != 0; uVar8 = uVar8 - 1) {
          if (*(char *)(iVar3 + 2) != '\0') {
            if (*(undefined4 **)(iVar3 + 200) == puVar2) {
              if (param_7 == 0) {
                local_e4 = local_e4 + 1;
                *(undefined4 **)(iVar3 + 200) = local_d8;
              }
              else {
                FUN_008f8c65(param_3,iVar3,1);
              }
            }
            else if (*(undefined4 **)(iVar3 + 200) == local_d0) {
              *(undefined4 **)(iVar3 + 200) = puVar2;
            }
          }
          iVar3 = iVar3 + 0x138;
        }
      }
      pbVar5 = pbVar5 + 0x80;
      local_d4 = local_d4 + -1;
    } while (local_d4 != 0);
    *(int *)(iVar7 + 0x438) = *(int *)(iVar7 + 0x438) + 1;
    if (local_e4 != 0) {
      *(int *)(iVar7 + 0x434) = *(int *)(iVar7 + 0x434) + 1;
    }
  }
  FUN_008f15a5();
LAB_008f9d17:
  FUN_0045228a();
  return;
}

