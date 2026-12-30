// FUN_008b780b at 008b780b

undefined4 __thiscall FUN_008b780b(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  undefined1 uVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  ushort *puVar9;
  undefined4 uVar10;
  ushort *puVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  *param_4 = 1;
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x1f) == '\0') {
    return 0;
  }
  piVar1 = (int *)(param_1 + 8);
  iVar6 = FUN_009cc454(6);
  if (iVar6 == 0) {
    return 0;
  }
  if (param_2 != *(int *)(iVar6 + 0xc)) {
    return 0;
  }
  iVar6 = FUN_009ce6b7(6);
  for (psVar7 = (short *)FUN_009cc76e(); *psVar7 == 0x20; psVar7 = psVar7 + 1) {
  }
  psVar2 = psVar7 + 1;
  do {
    sVar3 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar3 != 0);
  uVar8 = (int)psVar7 - (int)psVar2 >> 1;
  if (uVar8 < *(ushort *)(iVar6 + 10)) {
    return 0;
  }
  if (*(ushort *)(iVar6 + 0xc) < uVar8) {
    return 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar11 = (ushort *)(*(int *)(param_1 + 0x150) + 0x582);
    puVar9 = (ushort *)FUN_009cc76e();
    do {
      uVar4 = *puVar9;
      bVar12 = uVar4 < *puVar11;
      if (uVar4 != *puVar11) goto LAB_008b7913;
      if (uVar4 == 0) break;
      uVar4 = puVar9[1];
      bVar12 = uVar4 < puVar11[1];
      if (uVar4 != puVar11[1]) goto LAB_008b7913;
      puVar9 = puVar9 + 2;
      puVar11 = puVar11 + 2;
    } while (uVar4 != 0);
  }
  else {
    puVar11 = (ushort *)(*(int *)(param_1 + 0x128) + 0x3a8);
    puVar9 = (ushort *)FUN_009cc76e();
    do {
      uVar4 = *puVar9;
      bVar12 = uVar4 < *puVar11;
      if (uVar4 != *puVar11) goto LAB_008b7913;
      if (uVar4 == 0) break;
      uVar4 = puVar9[1];
      bVar12 = uVar4 < puVar11[1];
      if (uVar4 != puVar11[1]) goto LAB_008b7913;
      puVar9 = puVar9 + 2;
      puVar11 = puVar11 + 2;
    } while (uVar4 != 0);
  }
  iVar6 = 0;
LAB_008b7918:
  if (iVar6 != 0) {
    (**(code **)(*piVar1 + 0x24))(0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xe4),1);
    iVar6 = *piVar1;
    uVar10 = FUN_009cc76e();
    (**(code **)(iVar6 + 0x10))(6,uVar10);
    (**(code **)(**(int **)(param_1 + 0x10) + 8))();
    uVar5 = (**(code **)(*piVar1 + 0x1c))();
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x58) = uVar5;
    uVar10 = FUN_009cc76e();
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = uVar10;
    iVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0,1);
    if (iVar6 != 0) {
      uVar14 = 100;
      uVar13 = 0;
      uVar10 = (**(code **)(*piVar1 + 0x20))(0,100);
      uVar10 = FUN_0094a43a(uVar10,uVar13,uVar14);
      *param_4 = 1;
      return uVar10;
    }
  }
  return 0;
LAB_008b7913:
  iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
  goto LAB_008b7918;
}

