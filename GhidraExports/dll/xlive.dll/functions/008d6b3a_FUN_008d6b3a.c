// FUN_008d6b3a at 008d6b3a

undefined4 FUN_008d6b3a(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  bool bVar13;
  bool bVar14;
  int local_18;
  char *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  uVar5 = *(uint *)(param_1 + 0x200);
  uVar7 = -(uint)(uVar5 != 0) & param_1;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  puVar2 = *(undefined4 **)(uVar7 + 8);
  uVar7 = -(uint)(1 < uVar5) & param_1 + 0x10;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  uVar7 = **(uint **)(uVar7 + 8);
  uVar8 = -(uint)(2 < uVar5) & param_1 + 0x20;
  if (uVar8 == 0) {
    return 0x80070057;
  }
  local_c = *(int **)(uVar8 + 8);
  uVar8 = -(uint)(3 < uVar5) & param_1 + 0x30;
  if (uVar8 == 0) {
    return 0x80070057;
  }
  uVar8 = **(uint **)(uVar8 + 8);
  uVar5 = -(uint)(4 < uVar5) & param_1 + 0x40;
  if (uVar5 == 0) {
    return 0x80070057;
  }
  local_14 = *(char **)(uVar5 + 8);
  if ((uVar7 & 0xfff08ee0) != 0) {
    return 0x80070057;
  }
  uVar3 = *puVar2;
  uVar4 = puVar2[1];
  iVar6 = FUN_008d6a7a(uVar3,uVar4,&local_18);
  iVar1 = local_8;
  if (iVar6 == 0) {
    return 0x80070057;
  }
  if ((uVar7 & 0x110) != 0) {
    iVar6 = 2;
    bVar13 = true;
    piVar9 = local_c;
    piVar11 = &DAT_00ab5534;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar13 = *piVar9 == *piVar11;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + 1;
    } while (bVar13);
    if (bVar13) {
      return 0x80070057;
    }
  }
  if ((uVar7 & 1) == 0) {
    uVar7 = uVar7 | 5;
  }
  iVar6 = FUN_008d6ad1(uVar3,uVar4);
  uVar7 = iVar6 << 5 | uVar7 & 0xffffff9f;
  iVar1 = iVar1 + local_18 * 0x168;
  uVar5 = *(uint *)(iVar1 + 0x280);
  iVar6 = 2;
  bVar13 = true;
  piVar9 = (int *)(iVar1 + 0x284);
  piVar11 = local_c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar13 = *piVar9 == *piVar11;
    piVar9 = piVar9 + 1;
    piVar11 = piVar11 + 1;
  } while (bVar13);
  iVar6 = FUN_00973cfe(1);
  bVar13 = iVar6 != *(int *)(local_8 + 0x810) || (!bVar13 || ((uVar5 ^ uVar7) & 0x110) != 0);
  local_10 = 0;
  if (uVar8 == *(uint *)(iVar1 + 0x298)) {
    bVar14 = true;
    uVar5 = uVar8;
    pcVar10 = (char *)(iVar1 + 0x29c);
    pcVar12 = local_14;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar14 = *pcVar10 == *pcVar12;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar14);
    if (bVar14) goto LAB_008d6cac;
  }
  local_10 = 1;
  bVar13 = true;
LAB_008d6cac:
  FUN_0090b509(local_18,uVar7,local_c,uVar8,local_14,iVar6,bVar13);
  *(uint *)(iVar1 + 0x280) = uVar7;
  if ((local_10 != 0) && (uVar8 < 0x101)) {
    *(uint *)(iVar1 + 0x298) = uVar8;
    memcpy((void *)(iVar1 + 0x29c),local_14,uVar8);
  }
  *(int *)(local_8 + 0x810) = iVar6;
  FUN_008d5f59(local_18,local_c);
  return 0;
}

