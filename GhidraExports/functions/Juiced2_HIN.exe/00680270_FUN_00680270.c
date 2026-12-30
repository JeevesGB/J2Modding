// FUN_00680270 at 00680270

/* WARNING: Removing unreachable block (ram,0x0068070e) */
/* WARNING: Removing unreachable block (ram,0x00680722) */
/* WARNING: Removing unreachable block (ram,0x0068072e) */
/* WARNING: Removing unreachable block (ram,0x00680737) */

undefined4 FUN_00680270(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *unaff_ESI;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  int *local_248;
  uint *puStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  uint uStack_238;
  uint uStack_234;
  uint uStack_230;
  uint uStack_22c;
  uint uStack_228;
  uint uStack_224;
  uint uStack_220;
  int iStack_21c;
  uint *puStack_218;
  undefined4 uStack_209;
  undefined1 local_204 [252];
  char local_108 [260];
  
  if (*(int *)(param_1 + 8) != 0) {
    return 1;
  }
  pcVar4 = (char *)(param_1 + 0x44);
  iVar3 = 1 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[(int)&uStack_209 + iVar3] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar9 = &uStack_209;
  do {
    puVar5 = puVar9;
    puVar9 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x6d6e612e;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  if (DAT_007a0fe8 != 0) {
    FUN_00570730(0x6d6e612e,local_108,"!!!! Anim loaded during race - %s !!!!\n");
    FUN_004320d2();
    DebugBreak();
  }
  (**(code **)(**(int **)(param_1 + 0x144) + 8))(&local_248,(int)&uStack_209 + 1,0);
  if (unaff_ESI != (int *)0x0) {
    piVar11 = (int *)unaff_ESI[1];
    unaff_ESI[3] = unaff_ESI[3] + 1;
    if (*piVar11 == 1) {
      iStack_21c = piVar11[1];
      iVar3 = piVar11[2];
      puVar13 = (uint *)(piVar11 + 3);
      *(undefined4 *)(param_1 + 0x14) = 0;
      piVar11 = FUN_00571db0();
      uVar7 = FUN_0056e300(iVar3 * 0x4c,0x10,0,0,piVar11);
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      if (0 < iVar3) {
        iVar14 = 0;
        iStack_23c = iVar3;
        do {
          puStack_218 = puVar13 + 1;
          piVar11 = (int *)((int)puVar13 + *puVar13 + 5);
          if (((uint)piVar11 & 3) != 0) {
            piVar11 = (int *)((int)piVar11 + (4 - ((uint)piVar11 & 3)));
          }
          iVar3 = *piVar11;
          piVar12 = piVar11 + 1;
          if (iStack_21c == 0x10002) {
            if (*(int *)(param_1 + 0x18) + iVar14 == 0) {
              puVar8 = (uint *)0x0;
              puVar13 = (uint *)(piVar12 + iVar3 * 8);
            }
            else {
              puVar8 = (uint *)FUN_0067fb80((char *)puStack_218,iVar3,piVar12);
              puVar13 = (uint *)(piVar12 + iVar3 * 8);
            }
          }
          else {
            local_248 = (int *)*piVar12;
            uVar2 = *(ushort *)(piVar11 + 2);
            puStack_244 = (uint *)(uint)*(ushort *)(piVar11 + 3);
            puStack_240 = (undefined4 *)(uint)*(ushort *)((int)piVar11 + 10);
            uVar6 = (int)piVar11 + 0xeU & 3;
            if (uVar6 == 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = 4 - uVar6;
            }
            puVar13 = (uint *)((int)piVar11 + 0xeU + iVar10);
            uStack_230 = 0;
            uStack_234 = 0;
            uStack_238 = 0;
            uStack_224 = 0;
            uStack_228 = 0;
            uStack_22c = 0;
            uStack_220 = 0x3f800000;
            if ((uVar2 & 0x20) != 0) {
              uStack_238 = *puVar13;
              uStack_234 = puVar13[1];
              uStack_230 = puVar13[2];
              puVar13 = puVar13 + 3;
            }
            if ((uVar2 & 0x40) != 0) {
              uStack_22c = *puVar13;
              uStack_228 = puVar13[1];
              uStack_224 = puVar13[2];
              uStack_220 = puVar13[3];
              puVar13 = puVar13 + 4;
            }
            if (*(int *)(param_1 + 0x18) + iVar14 == 0) {
              puVar8 = (uint *)0x0;
            }
            else {
              puVar8 = (uint *)FUN_0067fa90(local_248,(char *)puStack_218,uVar2,
                                            *(ushort *)((int)piVar11 + 10),*(ushort *)(piVar11 + 3),
                                            iVar3,puVar13);
            }
            puVar8[8] = uStack_238;
            puVar8[9] = uStack_234;
            puVar8[10] = uStack_230;
            *(ulonglong *)(puVar8 + 0xb) = CONCAT44(uStack_228,uStack_22c);
            puVar8[0xd] = uStack_224;
            puVar8[0xe] = uStack_220;
            puVar13 = (uint *)((int)puVar13 +
                              (((uint)puStack_244 & 0xffff) - ((uint)puStack_240 & 0xffff)) *
                              puVar8[5]);
          }
          if (*(uint *)(param_1 + 0x14) < *puVar8) {
            *(uint *)(param_1 + 0x14) = *puVar8;
          }
          iVar3 = *(int *)(param_1 + 0x24);
          if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x1c) + iVar3 * 4) {
            uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
            if (iVar3 == 0) {
              uVar6 = 1;
            }
            FUN_005ceab0(uVar6);
          }
          puVar9 = *(undefined4 **)(param_1 + 0x20);
          *(undefined4 **)(param_1 + 0x20) = puVar9 + 1;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = puVar8;
          }
          iVar14 = iVar14 + 0x4c;
          iStack_23c = iStack_23c + -1;
        } while (iStack_23c != 0);
      }
      if (*puVar13 == 0x7000000e) {
        local_248 = (int *)(param_1 + 0x2c);
        do {
          puStack_244 = puVar13 + 3;
          puStack_240 = (undefined4 *)((int)puVar13 + puVar13[2] + 0xd);
          if (((uint)puStack_240 & 3) != 0) {
            puStack_240 = (undefined4 *)((int)puStack_240 + (4 - ((uint)puStack_240 & 3)));
          }
          uVar7 = *puStack_240;
          iVar3 = puStack_240[1];
          puStack_240 = puStack_240 + 2;
          puVar13 = puStack_240 + iVar3;
          piVar11 = FUN_00571db0();
          puVar9 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar11);
          piVar11 = local_248;
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            puVar9[2] = iVar3;
            *puVar9 = 1;
            puVar9[1] = puStack_244;
            puVar9[3] = uVar7;
            puVar9[4] = puStack_240;
          }
          iVar3 = local_248[2];
          if (local_248[1] == *local_248 + iVar3 * 4) {
            uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
            if (iVar3 == 0) {
              uVar6 = 1;
            }
            FUN_005ceab0(uVar6);
          }
          puVar5 = (undefined4 *)piVar11[1];
          piVar11[1] = (int)(puVar5 + 1);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = puVar9;
          }
        } while (*puVar13 == 0x7000000e);
      }
      *(undefined4 *)(param_1 + 8) = 1;
      unaff_ESI[3] = unaff_ESI[3] + -1;
      if (unaff_ESI == (int *)0x0) {
        return 1;
      }
      piVar11 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
      uVar6 = InterlockedDecrement(piVar11 + 1);
      if ((uVar6 & 0x3fff) != 0) {
        return 1;
      }
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar11 + 0xc))();
      }
      FUN_0056f130();
      return 1;
    }
    unaff_ESI[3] = unaff_ESI[3] + -1;
    FUN_004320d2();
    piVar11 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
    uVar6 = InterlockedDecrement(piVar11 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar11 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

