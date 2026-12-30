// ___sbh_free_block at 00b16bef

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2003 Release */

void ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined *puVar14;
  uint local_8;
  
  uVar6 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  puVar14 = (undefined *)(param_2 - param_1[3] >> 0xf);
  piVar4 = (int *)((int)puVar14 * 0x204 + 0x144 + uVar6);
  local_8 = *puVar12 - 1;
  if ((local_8 & 1) == 0) {
    puVar10 = (uint *)(local_8 + (int)puVar12);
    uVar13 = *puVar10;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar13 & 1) == 0) {
      uVar9 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (puVar10[1] == puVar10[2]) {
        if (uVar9 < 0x20) {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0x44 + (int)puVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0xc4 + (int)puVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      local_8 = local_8 + uVar13;
      *(uint *)(puVar10[2] + 4) = puVar10[1];
      *(uint *)(puVar10[1] + 8) = puVar10[2];
    }
    puVar10 = (uint *)(((int)local_8 >> 4) + -1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    puVar11 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) + -1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar10 = (uint *)(((int)local_8 >> 4) + -1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + (int)puVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + (int)puVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      piVar1 = piVar4 + (int)puVar10 * 2;
      uVar13 = piVar1[1];
      puVar12[2] = (uint)piVar1;
      puVar12[1] = uVar13;
      piVar1[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar5 = *(char *)((int)puVar10 + uVar6 + 4);
        *(char *)((int)puVar10 + uVar6 + 4) = cVar5 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0x44 + (int)puVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0xc4 + (int)puVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar12) = local_8;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      if (PTR_DAT_0040d6cc != (undefined *)0x0) {
        (*(code *)0xfd0d7208)
                  ((int)PTR_DAT_0040d6e4 * 0x8000 + *(int *)(PTR_DAT_0040d6cc + 0xc),0x8000,0x4000);
        *(uint *)(PTR_DAT_0040d6cc + 8) =
             *(uint *)(PTR_DAT_0040d6cc + 8) | 0x80000000U >> ((byte)PTR_DAT_0040d6e4 & 0x1f);
        *(undefined4 *)(*(int *)(PTR_DAT_0040d6cc + 0x10) + 0xc4 + (int)PTR_DAT_0040d6e4 * 4) = 0;
        *(char *)(*(int *)(PTR_DAT_0040d6cc + 0x10) + 0x43) =
             *(char *)(*(int *)(PTR_DAT_0040d6cc + 0x10) + 0x43) + -1;
        if (*(char *)(*(int *)(PTR_DAT_0040d6cc + 0x10) + 0x43) == '\0') {
          *(uint *)(PTR_DAT_0040d6cc + 4) = *(uint *)(PTR_DAT_0040d6cc + 4) & 0xfffffffe;
        }
        if (*(int *)(PTR_DAT_0040d6cc + 8) == -1) {
          (*(code *)0xfd0d7208)(*(undefined4 *)(PTR_DAT_0040d6cc + 0xc),0,0x8000);
          (*switchD_00409f94::caseD_0)(&DAT_00d2b53e,0,*(undefined4 *)(PTR_DAT_0040d6cc + 0x10));
          FUN_00b19ba4(PTR_DAT_0040d6cc,PTR_DAT_0040d6cc + 0x14,
                       PTR_DAT_0040d6d4 +
                       ((int)PTR_DAT_0040d6d0 * 0x14 - (int)PTR_DAT_0040d6cc) + -0x14);
          PTR_DAT_0040d6d0 = PTR_DAT_0040d6d0 + -1;
          if (PTR_DAT_0040d6cc < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_0040d6dc = PTR_DAT_0040d6d4;
        }
      }
      PTR_DAT_0040d6cc = (undefined *)param_1;
      PTR_DAT_0040d6e4 = puVar14;
    }
  }
  return;
}

