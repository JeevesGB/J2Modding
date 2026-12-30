// FUN_0089132c at 0089132c

int __thiscall FUN_0089132c(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined1 local_14;
  int local_c;
  ushort *local_8;
  
  puVar8 = param_2;
  iVar2 = *(int *)(param_1 + 0x4f4);
  if (*(int *)(&DAT_00a694b8 + iVar2 * 0x2c) == 0) {
    puVar7 = local_2c;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_1c = (&DAT_00a694b0)[iVar2 * 0xb];
    local_2c[2] = *(undefined4 *)(DAT_00a799b4 + 0x58);
    local_14 = 4;
    local_8 = param_2;
    puVar6 = param_2;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    local_c = ((int)puVar6 - (int)(param_2 + 1) >> 1) * 2 + 2;
    FUN_00548521(0xfffe07d1,local_2c[2],1,local_2c,0);
    (**(code **)(**(int **)(param_1 + 0x4a0) + 0x20))(*(int **)(param_1 + 0x4a0));
    FUN_00883e75((&DAT_00a694d8)[*(int *)(param_1 + 0x4f4) * 0xb],puVar8);
    if (*(int *)(&DAT_00a694b8 + *(int *)(param_1 + 0x4f4) * 0x2c) == 0) {
      puVar6 = &DAT_00402c3c;
      do {
        uVar1 = *puVar8;
        bVar9 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00891460:
          iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00891465;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar8[1];
        bVar9 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00891460;
        puVar8 = puVar8 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar2 = 0;
LAB_00891465:
      if (iVar2 == 0) {
        uVar3 = FUN_0086b94c((&DAT_00a694d0)[*(int *)(param_1 + 0x4f4) * 0xb]);
        FUN_00883e75((&DAT_00a694d8)[*(int *)(param_1 + 0x4f4) * 0xb],uVar3);
      }
    }
    if (*(int *)(param_1 + 0x4f0) != 0) {
      param_2 = (ushort *)FUN_0086b92a(1,0x28);
      uVar13 = 3;
      uVar12 = 0;
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0x4ac) = 3;
      puVar7 = &param_2;
      uVar10 = 1;
      uVar3 = FUN_0086b94c(0xd);
      uVar4 = FUN_0086b94c(*(undefined4 *)(&DAT_00a694bc + *(int *)(param_1 + 0x4f4) * 0x2c));
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,uVar3,uVar10,puVar7,uVar11,uVar12,uVar13);
    }
  }
  else {
    if ((*(int *)(param_1 + 0x4b4) == 0) &&
       (iVar2 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x4b4),100,0xffffffff),
       iVar2 < 0)) {
      return iVar2;
    }
    iVar2 = FUN_008911b5(param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x49c),1);
    *(undefined4 *)(DAT_00a799b4 + 0x60) = 2;
    FUN_009c3acd(param_1 + 0x4b8);
  }
  return 0;
}

