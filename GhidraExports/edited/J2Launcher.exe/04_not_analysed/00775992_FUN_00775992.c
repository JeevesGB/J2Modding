// FUN_00775992 at 00775992

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00775992(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint *puVar17;
  undefined4 local_14;
  int local_8;
  
  local_14 = 0;
  FUN_0076ee64(param_4);
  piVar8 = (int *)FUN_0076ef0b(param_4);
  if ((piVar8 != (int *)0x0) && (iVar9 = FUN_0076b004(piVar8,param_2), iVar9 != 0)) {
    piVar1 = param_3 + 6;
    iVar10 = *param_3 / 0x20;
    iVar9 = param_3[7];
    if ((iVar10 == 0) || (iVar9 == 0)) {
      piVar8[1] = 0;
      return 1;
    }
    iVar3 = iVar9 + 1 + iVar10;
    piVar11 = piVar8;
    if (piVar8[2] < iVar3) {
      piVar11 = (int *)FUN_0076afcd(piVar8,iVar3);
    }
    if (piVar11 != (int *)0x0) {
      piVar11 = param_1;
      if (param_1[2] < iVar3) {
        piVar11 = (int *)FUN_0076afcd(param_1,iVar3);
      }
      if (piVar11 != (int *)0x0) {
        piVar8[3] = param_3[9] ^ *(uint *)(param_2 + 0xc);
        iVar4 = *piVar1;
        piVar11 = (int *)*piVar8;
        puVar13 = (uint *)(piVar11 + iVar9);
        for (iVar16 = piVar8[1]; iVar16 < iVar3; iVar16 = iVar16 + 1) {
          *(undefined4 *)(*piVar8 + iVar16 * 4) = 0;
        }
        piVar8[1] = iVar3;
        iVar3 = param_3[0x10];
        local_8 = iVar9;
        if (0 < iVar9) {
          do {
            uVar12 = FUN_0098a000(piVar11,iVar4,iVar9,*piVar11 * iVar3);
            *puVar13 = *puVar13 + uVar12;
            puVar17 = puVar13 + 1;
            piVar11 = piVar11 + 1;
            if ((*puVar13 < uVar12) && (*puVar17 = *puVar17 + 1, *puVar17 == 0)) {
              puVar2 = puVar13 + 2;
              *puVar2 = *puVar2 + 1;
              if (*puVar2 == 0) {
                for (puVar13 = puVar13 + 3; *puVar13 = *puVar13 + 1, *puVar13 == 0;
                    puVar13 = puVar13 + 1) {
                }
              }
            }
            local_8 = local_8 + -1;
            puVar13 = puVar17;
          } while (local_8 != 0);
        }
        iVar9 = 0;
        if (0 < piVar8[1]) {
          piVar11 = (int *)(*piVar8 + -4 + piVar8[1] * 4);
          do {
            iVar3 = *piVar11;
            piVar11 = piVar11 + -1;
            if (iVar3 != 0) break;
            piVar8[1] = piVar8[1] + -1;
          } while (0 < piVar8[1]);
        }
        iVar4 = *param_1;
        param_1[3] = piVar8[3];
        iVar3 = *piVar8 + iVar10 * 4;
        if (piVar8[1] < iVar10) {
          iVar10 = 0;
        }
        else {
          iVar10 = piVar8[1] - iVar10;
        }
        param_1[1] = iVar10;
        if (0 < iVar10 + -4) {
          puVar15 = (undefined4 *)(iVar4 + 0xc);
          iVar16 = (iVar10 - 5U >> 2) + 1;
          puVar14 = (undefined4 *)(iVar3 + 8);
          iVar9 = iVar16 * 4;
          do {
            uVar5 = *puVar14;
            uVar6 = puVar14[1];
            uVar7 = puVar14[-2];
            puVar15[-2] = puVar14[-1];
            puVar15[-3] = uVar7;
            *(undefined4 *)((iVar4 - iVar3) + (int)puVar14) = uVar5;
            *puVar15 = uVar6;
            puVar14 = puVar14 + 4;
            puVar15 = puVar15 + 4;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        if (iVar9 < iVar10) {
          puVar15 = (undefined4 *)(iVar4 + iVar9 * 4);
          iVar10 = iVar10 - iVar9;
          do {
            *puVar15 = *(undefined4 *)((iVar3 - iVar4) + (int)puVar15);
            puVar15 = puVar15 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        iVar9 = FUN_0076b23d(param_1,piVar1);
        if ((iVar9 < 0) || (iVar9 = FUN_00770102(param_1,param_1,piVar1), iVar9 != 0)) {
          local_14 = 1;
        }
      }
    }
  }
  FUN_0076eead(param_4);
  return local_14;
}

