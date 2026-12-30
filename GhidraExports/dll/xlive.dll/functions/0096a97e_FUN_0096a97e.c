// FUN_0096a97e at 0096a97e

int FUN_0096a97e(uint *param_1,int param_2,ushort *param_3,uint *param_4,int *param_5,int *param_6,
                undefined4 *param_7)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  bool bVar14;
  ushort *local_10;
  int local_c;
  uint local_8;
  
  piVar9 = param_6;
  piVar8 = param_5;
  puVar7 = param_1;
  bVar2 = *(byte *)*param_5;
  *param_5 = (int)((byte *)*param_5 + 1);
  local_8 = (uint)(bVar2 & 0x7f);
  *param_6 = *param_6 + -1;
  *param_1 = *param_1 | 1;
  param_5 = (int *)(CONCAT13(bVar2,param_5._0_3_) & 0x7fffffff);
  param_1[1] = local_8;
  uVar10 = FUN_0096a65c(local_8);
  param_1[2] = uVar10;
  if (uVar10 == 0) {
    return -0x7ff8fff2;
  }
  param_1 = (uint *)0x0;
  do {
    piVar6 = *(int **)(param_2 + 8);
    if (piVar6 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar6;
    }
    if (iVar12 <= (int)param_1) {
      return -0x7fcffff3;
    }
    param_6 = (int *)0x0;
    param_7 = (undefined4 *)((int)piVar6 + piVar6[1] * (int)param_1 + 8);
    while( true ) {
      piVar6 = (int *)param_7[1];
      if (piVar6 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar6;
      }
      if (iVar12 <= (int)param_6) break;
      local_c = (int)piVar6 + piVar6[1] * (int)param_6 + 8;
      puVar11 = *(ushort **)(*(int *)(local_c + 4) + 0x10);
      puVar13 = &DAT_00459d34;
      do {
        uVar5 = *puVar11;
        bVar14 = uVar5 < *puVar13;
        if (uVar5 != *puVar13) {
LAB_0096aa59:
          iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0096aa5e;
        }
        if (uVar5 == 0) break;
        uVar5 = puVar11[1];
        bVar14 = uVar5 < puVar13[1];
        if (uVar5 != puVar13[1]) goto LAB_0096aa59;
        puVar11 = puVar11 + 2;
        puVar13 = puVar13 + 2;
      } while (uVar5 != 0);
      iVar12 = 0;
LAB_0096aa5e:
      if (iVar12 == 0) {
        FUN_00969df6(local_c,&local_10);
        puVar11 = local_10;
        puVar13 = param_3;
        do {
          uVar5 = *puVar11;
          bVar14 = uVar5 < *puVar13;
          if (uVar5 != *puVar13) {
LAB_0096aa9a:
            iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0096aa9f;
          }
          if (uVar5 == 0) break;
          uVar5 = puVar11[1];
          bVar14 = uVar5 < puVar13[1];
          if (uVar5 != puVar13[1]) goto LAB_0096aa9a;
          puVar11 = puVar11 + 2;
          puVar13 = puVar13 + 2;
        } while (uVar5 != 0);
        iVar12 = 0;
LAB_0096aa9f:
        if (iVar12 == 0) {
          iVar12 = FUN_0094552b(*param_7);
          if (iVar12 == 0) {
            return -0x7fffbffb;
          }
          if (param_5._3_1_ != '\0') {
            uVar3 = *(undefined1 *)*piVar8;
            *piVar8 = (int)((undefined1 *)*piVar8 + 1);
            *piVar9 = *piVar9 + -1;
            param_6 = (int *)CONCAT31(param_6._1_3_,uVar3);
            param_5 = (int *)CONCAT31(param_5._1_3_,*(undefined1 *)*piVar8);
            *piVar8 = (int)((undefined1 *)*piVar8 + 1);
            *piVar9 = *piVar9 + -1;
            iVar12 = FUN_0096a486(iVar12,&param_5,param_6,param_5);
            if (iVar12 < 0) {
              return iVar12;
            }
            *(int **)puVar7[2] = param_5;
          }
          param_5 = (int *)0x1;
          if (1 < (int)local_8) {
            do {
              iVar12 = (**(code **)(*(int *)((puVar7[2] - 4) + (int)param_5 * 4) + 0x28))(&param_6);
              bVar4 = *(byte *)*piVar8;
              *piVar8 = (int)((byte *)*piVar8 + 1);
              *piVar9 = *piVar9 + -1;
              uVar10 = (uint)bVar4;
              if (param_6 <= uVar10) {
                return -0x7fcffff3;
              }
              iVar1 = (int)param_5 + 1;
              *(uint *)(puVar7[2] + (int)param_5 * 4) = uVar10 * 0x34 + iVar12;
              param_5 = (int *)iVar1;
            } while (iVar1 < (int)local_8);
          }
          if ((bVar2 & 0x80) != 0) {
            uVar10 = *(uint *)*piVar8;
            *param_4 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                       uVar10 << 0x18;
            *piVar8 = *piVar8 + 4;
            *piVar9 = *piVar9 + -4;
          }
          return 0;
        }
      }
      param_6 = (int *)((int)param_6 + 1);
    }
    param_1 = (uint *)((int)param_1 + 1);
  } while( true );
}

