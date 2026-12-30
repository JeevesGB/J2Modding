// FUN_0089dc2c at 0089dc2c

void __thiscall FUN_0089dc2c(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  int *piVar8;
  bool bVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_30 [16];
  undefined1 local_20 [4];
  int local_1c;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = FUN_0089d770();
  if (iVar3 < 0) goto LAB_0089dd9b;
  param_2 = (int *)*param_2;
  iVar3 = *param_2;
  *(int *)(param_1 + 0x14) = iVar3;
  *(int *)(param_1 + 0x18) = param_2[1];
  if (iVar3 == 2) {
    uVar11 = 0x21;
LAB_0089dc74:
    uVar11 = FUN_00939ea7(DAT_00a79abc[0x168],uVar11);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc),uVar11);
  }
  else if (iVar3 == 1) {
    uVar11 = 0x22;
    goto LAB_0089dc74;
  }
  iVar3 = 0;
  FUN_004dd400(0);
  local_1c = 2;
  FUN_0089da91(&local_1c,local_20);
  if (*(int *)(param_1 + 0x14) == 2) {
    iVar3 = *(int *)(param_1 + 0x18);
    local_1c = 0;
    local_18[0] = *(int *)(iVar3 + 0x14);
    local_18[1] = *(undefined4 *)(iVar3 + 0x18);
    local_18[2] = *(undefined4 *)(iVar3 + 0x1c);
    local_18[3] = *(undefined4 *)(iVar3 + 0x20);
    iVar3 = FUN_004dda4d();
    if (0 < *(int *)(iVar3 + 8)) {
      do {
        puVar10 = local_30;
        iVar3 = local_1c;
        FUN_004dda4d(puVar10,local_1c);
        piVar4 = (int *)FUN_004ddc3d(puVar10,iVar3);
        iVar3 = 4;
        bVar9 = true;
        piVar8 = local_18;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar9 = *piVar8 == *piVar4;
          piVar8 = piVar8 + 1;
          piVar4 = piVar4 + 1;
        } while (bVar9);
        if (bVar9) {
          FUN_008af695(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),local_1c);
        }
        local_1c = local_1c + 1;
        iVar3 = FUN_004dda4d();
      } while (local_1c < *(int *)(iVar3 + 8));
    }
    uVar11 = 0xd;
LAB_0089dd7f:
    (**(code **)(*DAT_00a79abc + 4))(uVar11);
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    iVar2 = *(int *)(param_1 + 0x18);
    iVar5 = FUN_004dc78b();
    if (0 < *(int *)(iVar5 + 8)) {
      do {
        iVar5 = iVar3;
        FUN_004dc78b(iVar3);
        puVar6 = (ushort *)FUN_004dd091(iVar5);
        puVar7 = (ushort *)(iVar2 + 0xec);
        do {
          uVar1 = *puVar7;
          bVar9 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_0089dd5d:
            iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0089dd62;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar7[1];
          bVar9 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_0089dd5d;
          puVar7 = puVar7 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_0089dd62:
        if (iVar5 == 0) {
          FUN_008af695(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),iVar3);
        }
        iVar3 = iVar3 + 1;
        iVar5 = FUN_004dc78b();
      } while (iVar3 < *(int *)(iVar5 + 8));
    }
    uVar11 = 0xe;
    goto LAB_0089dd7f;
  }
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),2,5000);
LAB_0089dd9b:
  FUN_0045228a();
  return;
}

