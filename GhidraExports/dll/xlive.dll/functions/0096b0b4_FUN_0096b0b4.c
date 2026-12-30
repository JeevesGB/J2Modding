// FUN_0096b0b4 at 0096b0b4

int FUN_0096b0b4(byte *param_1,uint param_2,int param_3,int param_4,byte *param_5,int *param_6,
                int *param_7,undefined4 param_8)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_6;
  piVar4 = (int *)param_5;
  *param_7 = 0;
  pbVar2 = *(byte **)param_5;
  *(byte **)param_5 = pbVar2 + (*pbVar2 & 7) + 1;
  *param_6 = *param_6 + (-1 - (*pbVar2 & 7));
  local_c = 0;
  if (((*pbVar2 & 7) != 0) && (local_8 = 0, param_2 != 0)) {
    param_5 = param_1;
    do {
      iVar6 = FUN_0096a401(local_8);
      if (iVar6 != 0) {
        local_10 = 1;
        if ((*param_5 & 1) != 0) {
          iVar6 = *piVar4;
          iVar7 = FUN_0096a472();
          *piVar4 = iVar7 + iVar6;
          iVar6 = FUN_0096a472();
          *piVar5 = *piVar5 - iVar6;
          local_10 = FUN_0096a440();
        }
        param_6 = (int *)0x0;
        if (local_10 != 0) {
          puVar9 = (undefined4 *)(param_3 + 4 + local_c * 0x10);
          do {
            puVar10 = (ushort *)0x0;
            if (param_3 != 0) {
              *(undefined2 *)((int)puVar9 + -2) = param_6._0_2_;
              puVar10 = (ushort *)(puVar9 + -1);
              *puVar9 = param_5;
              puVar9[2] = param_4;
            }
            iVar6 = *(int *)(param_5 + 0x14);
            if (iVar6 == 9) {
              uVar8 = (**(code **)(param_5 + 0x28))(&local_14);
              uVar1 = *(undefined2 *)*piVar4;
              *piVar4 = (int)((undefined2 *)*piVar4 + 1);
              *piVar5 = *piVar5 + -2;
              if ((local_14 != 0) && (puVar10 != (ushort *)0x0)) {
                *puVar10 = *puVar10 | 0x10;
                iVar6 = FUN_0096af9b(CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)));
                *(int *)(puVar10 + 4) = iVar6;
                if (iVar6 == 0) {
                  return -0x7ff8fff2;
                }
              }
              iVar6 = 0;
              local_18 = 0;
              if (puVar10 != (ushort *)0x0) {
                iVar6 = *(int *)(puVar10 + 4) + 8;
              }
              iVar6 = FUN_0096b0b4(uVar8,local_14,iVar6,param_4,piVar4,piVar5,&local_18,param_8);
              if (iVar6 < 0) {
                return iVar6;
              }
              if (puVar10 != (ushort *)0x0) {
                *puVar10 = *puVar10 | 4;
              }
              goto LAB_0096b2c5;
            }
            if (iVar6 == 10) {
              uVar3 = *(uint *)*piVar4;
              *piVar4 = (int)((uint *)*piVar4 + 1);
              *piVar5 = *piVar5 + -4;
              if (puVar10 != (ushort *)0x0) {
                *(int *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + 1;
                *(int *)(puVar10 + 6) = param_4;
                *(uint *)(puVar10 + 4) =
                     *(int *)(param_4 + 0x24) +
                     (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                     uVar3 << 0x18);
                *puVar10 = *puVar10 & 0xfffa | 0x12;
              }
              goto LAB_0096b2c5;
            }
            iVar7 = 0;
            switch(iVar6) {
            case 1:
              if (puVar10 != (ushort *)0x0) {
                *(uint *)(puVar10 + 4) = (uint)*(byte *)*piVar4;
              }
              iVar7 = 1;
              break;
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
              if (puVar10 != (ushort *)0x0) {
                uVar3 = *(uint *)*piVar4;
                *(uint *)(puVar10 + 4) =
                     uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                ;
              }
              goto LAB_0096b2be;
            case 4:
              if (puVar10 != (ushort *)0x0) {
                uVar3 = *(uint *)*piVar4;
                *(uint *)(puVar10 + 4) =
                     uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                ;
              }
LAB_0096b2be:
              iVar7 = 4;
              break;
            case 5:
              if (puVar10 != (ushort *)0x0) {
                *(uint *)(puVar10 + 4) =
                     (uint)CONCAT11((char)*(undefined2 *)*piVar4,
                                    (char)((ushort)*(undefined2 *)*piVar4 >> 8));
              }
              iVar7 = 2;
            }
            *piVar4 = *piVar4 + iVar7;
            *piVar5 = *piVar5 - iVar7;
LAB_0096b2c5:
            local_c = local_c + 1;
            puVar9 = puVar9 + 4;
            *param_7 = *param_7 + 1;
            param_6 = (int *)((int)param_6 + 1);
          } while (param_6 < local_10);
        }
      }
      local_8 = local_8 + 1;
      param_5 = param_5 + 0x34;
    } while (local_8 < param_2);
  }
  return 0;
}

