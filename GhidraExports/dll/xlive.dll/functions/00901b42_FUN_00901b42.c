// FUN_00901b42 at 00901b42

void __thiscall FUN_00901b42(int param_1,undefined4 param_2,int param_3,int *param_4,uint param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  bool bVar11;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_008ff11f(&local_1c);
  if ((*(ushort *)((int)param_4 + 2) == param_5) && (0x17 < param_5)) {
    for (local_c = *(undefined4 **)(param_1 + 0x3e4); local_c != (undefined4 *)0x0;
        local_c = (undefined4 *)*local_c) {
      iVar6 = 2;
      bVar11 = true;
      piVar7 = local_c + 2;
      piVar9 = param_4;
      do {
        piVar9 = piVar9 + 1;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar11 = *piVar7 == *piVar9;
        piVar7 = piVar7 + 1;
      } while (bVar11);
      if (bVar11) break;
    }
    if (((((local_c != (undefined4 *)0x0) &&
          (local_14 = (uint)*(ushort *)(param_4 + 3), local_14 < (uint)local_c[0x16])) &&
         (iVar6 = local_14 * 0xac + local_c[0x17], (*(byte *)(iVar6 + 0x14) & 1) != 0)) &&
        (*(int *)(iVar6 + 0x94) == param_3)) &&
       ((*(char *)(iVar6 + 0xc) == '\x04' || (*(char *)(iVar6 + 0xc) == '\x05')))) {
      bVar1 = *(byte *)((int)param_4 + 0xf);
      local_10 = local_c[0x19];
      if ((local_10 != 0) || ((bVar1 & 4) != 0)) {
        param_5 = param_5 - 0x18;
        if ((bVar1 & 4) == 0) {
          if (param_5 != 0) {
            return;
          }
        }
        else if ((uint)*(byte *)(local_c[1] * 0x80 + 0x10b + local_8) * 4 < param_5) {
          return;
        }
        pbVar10 = (byte *)(local_c + (local_14 + 5) * 6);
        if ((bVar1 & 4) == 0) {
          uVar4 = *(uint *)(iVar6 + 0xa0);
          if (local_10 < *(uint *)(iVar6 + 0xa0)) {
            uVar4 = local_10;
          }
          if (*(byte *)((int)param_4 + 0xe) < uVar4) {
            iVar8 = (uint)*(byte *)((int)param_4 + 0xe) * 0x28 + *(int *)(iVar6 + 0xa8);
            if ((bVar1 & 1) == 0) {
              if ((*(int *)(iVar8 + 8) == 0 && *(int *)(iVar8 + 0xc) == 0) &&
                 (*(int *)(iVar8 + 0x10) == 0 && *(int *)(iVar8 + 0x14) == 0)) {
                *(undefined4 *)(iVar8 + 8) = local_1c;
                *(undefined4 *)(iVar8 + 0xc) = local_18;
                uVar5 = FUN_00900094(&local_1c,iVar8);
                *(uint *)(iVar8 + 0x18) = uVar5;
                uVar4 = param_4[4];
                if (uVar5 < (uint)param_4[4]) {
                  uVar4 = uVar5;
                }
                *(uint *)(iVar8 + 0x18) = uVar5 - uVar4;
                FUN_008f61d9(local_c[1],param_2);
              }
            }
            else if (*(int *)(iVar8 + 0x10) == 0 && *(int *)(iVar8 + 0x14) == 0) {
              *(undefined4 *)(iVar8 + 0x10) = local_1c;
              *(undefined4 *)(iVar8 + 0x14) = local_18;
              uVar5 = FUN_00900094(&local_1c,iVar8);
              *(uint *)(iVar8 + 0x1c) = uVar5;
              uVar4 = param_4[4];
              if (uVar5 < (uint)param_4[4]) {
                uVar4 = uVar5;
              }
              uVar5 = uVar5 - uVar4;
              *(uint *)(iVar8 + 0x1c) = uVar5;
              uVar4 = param_4[5];
              *(uint *)(iVar8 + 0x20) = uVar4;
              if (uVar5 < uVar4) {
                uVar4 = uVar5;
              }
              *(uint *)(iVar8 + 0x1c) = uVar5 - uVar4;
              if (*(int *)(iVar8 + 8) != 0 || *(int *)(iVar8 + 0xc) != 0) {
                uVar5 = FUN_00900094(&local_1c,(int *)(iVar8 + 8));
                puVar2 = local_c;
                uVar4 = *(uint *)(iVar8 + 0x1c);
                *(uint *)(iVar8 + 0x24) = uVar5;
                if (uVar4 < uVar5) {
                  uVar5 = uVar4;
                }
                *(uint *)(iVar8 + 0x1c) = uVar4 - uVar5;
                *(int *)(iVar6 + 0xa4) = *(int *)(iVar6 + 0xa4) + 1;
                if ((*pbVar10 & 2) == 0) {
                  *pbVar10 = *pbVar10 | 2;
                  FUN_008ff105(local_c);
                }
                *(ushort *)(pbVar10 + 4) = (ushort)*(byte *)(iVar6 + 0xa4);
                if (((puVar2[7] & 0x80000000) != 0) &&
                   (*(uint *)(iVar6 + 0xa4) == (uint)puVar2[0x18] >> 1)) {
                  FUN_009007d7(puVar2,iVar6);
                  *pbVar10 = *pbVar10 | 0x10;
                  FUN_008ff105(puVar2);
                }
                FUN_008f61d9(puVar2[1],param_2);
                if ((*(uint *)(iVar6 + 0xa4) < (uint)puVar2[0x18]) &&
                   (*(uint *)(iVar6 + 0xa0) < (uint)puVar2[0x19])) {
                  cVar3 = '\x04';
                }
                else {
                  cVar3 = ((*(byte *)((int)param_4 + 0xf) & 8) != 0) + '\x05';
                }
                FUN_00900ea5(puVar2,iVar6,cVar3);
                FUN_00901026(puVar2);
              }
            }
          }
        }
        else {
          if ((*pbVar10 & 2) == 0) {
            *pbVar10 = *pbVar10 | 2;
            FUN_008ff105(local_c);
          }
          if (param_5 != 0) {
            memcpy(*(void **)(iVar6 + 0x9c),param_4 + 6,param_5);
            *pbVar10 = *pbVar10 | 8;
          }
          if ((*(byte *)((int)param_4 + 0xf) & 0x10) != 0) {
            *pbVar10 = *pbVar10 | 4;
          }
          *(undefined4 *)(pbVar10 + 8) = *(undefined4 *)(iVar6 + 0x9c);
          *(short *)(pbVar10 + 6) = (short)param_5;
          FUN_00900ea5(local_c,iVar6,6);
        }
      }
    }
  }
  return;
}

