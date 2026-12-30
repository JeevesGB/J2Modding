// FUN_0089032f at 0089032f

undefined4 __thiscall FUN_0089032f(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_30 [4];
  undefined4 local_20;
  undefined1 local_18;
  int local_10;
  ushort *local_c;
  undefined4 local_8;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x49c),0);
  *(undefined4 *)(DAT_00a799b4 + 0x60) = 1;
  local_8 = 0;
  if (-1 < (int)param_2) {
    if (*(int *)(param_1 + 0x4f0) != 0) {
      param_2 = (ushort *)FUN_0086b92a(1,0x28);
      uVar13 = 3;
      *(undefined4 *)(param_1 + 0x4ac) = 3;
      puVar7 = &param_2;
      uVar9 = 0xd;
      goto LAB_008904cb;
    }
    iVar5 = **(int **)(*(int *)(param_1 + 0x4ec) + 2);
    param_2 = *(ushort **)(*(int *)(param_1 + 0x4e4) + 2);
    if (-1 < iVar5) {
      puVar7 = local_30;
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_20 = (&DAT_00a694b0)[*(int *)(param_1 + 0x4f4) * 0xb];
      local_30[2] = *(undefined4 *)(DAT_00a799b4 + 0x58);
      local_18 = 4;
      puVar2 = param_2;
      do {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
      } while (uVar1 != 0);
      local_10 = ((int)puVar2 - (int)(param_2 + 1) >> 1) * 2 + 2;
      local_c = param_2;
      FUN_00548521(0xfffe07d1,local_30[2],1,local_30,0);
      (**(code **)(**(int **)(param_1 + 0x4a0) + 0x20))(*(int **)(param_1 + 0x4a0));
      puVar6 = &DAT_00402c3c;
      puVar2 = param_2;
      do {
        uVar1 = *puVar2;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0089043f:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00890444;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0089043f;
        puVar2 = puVar2 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00890444:
      iVar3 = *(int *)(param_1 + 0x4f4);
      puVar2 = param_2;
      if (iVar5 == 0) {
        puVar2 = (ushort *)FUN_0086b94c((&DAT_00a694d0)[iVar3 * 0xb]);
        iVar3 = *(int *)(param_1 + 0x4f4);
      }
      FUN_00883e75((&DAT_00a694d8)[iVar3 * 0xb],puVar2);
      return 0;
    }
    if (iVar5 == -0x7fea8efe) {
      local_8 = FUN_0086b92a(1,0x28);
      uVar13 = 1;
      puVar7 = &local_8;
      *(undefined4 *)(param_1 + 0x4ac) = 1;
      uVar9 = *(undefined4 *)(&DAT_00a694c8 + *(int *)(param_1 + 0x4f4) * 0x2c);
      goto LAB_008904cb;
    }
  }
  local_8 = FUN_0086b92a(1,0x28);
  uVar13 = 1;
  puVar7 = &local_8;
  uVar9 = *(undefined4 *)(&DAT_00a694cc + *(int *)(param_1 + 0x4f4) * 0x2c);
LAB_008904cb:
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 1;
  uVar9 = FUN_0086b94c(uVar9);
  uVar4 = FUN_0086b94c(*(undefined4 *)(&DAT_00a694bc + *(int *)(param_1 + 0x4f4) * 0x2c));
  FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,uVar9,uVar10,puVar7,uVar11,uVar12,uVar13);
  return 0;
}

