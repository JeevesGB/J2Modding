// FUN_00905e51 at 00905e51

void __thiscall FUN_00905e51(int param_1,int param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = 4;
  if (param_3 != *(int *)(param_2 + 0xc0) && -1 < param_3 - *(int *)(param_2 + 0xc0)) {
    *(int *)(param_2 + 0xc0) = param_3;
    if ((*(int *)(param_2 + 0x108) != 0) &&
       (param_3 != *(int *)(param_2 + 0x104) && -1 < param_3 - *(int *)(param_2 + 0x104))) {
      FUN_009046ec(param_2);
    }
    iVar5 = FUN_00904533(0);
    while (((iVar5 != 0 && (*(short *)(iVar5 + 0x34) != 0)) &&
           (-1 < param_3 - *(int *)(iVar5 + 0x30)))) {
      iVar6 = FUN_00904533(iVar5);
      piVar1 = (int *)(param_2 + 0x48);
      iVar4 = *(int *)*piVar1;
      *piVar1 = iVar4;
      *(int **)(iVar4 + 4) = piVar1;
      *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) - *(int *)(iVar5 + 0x24);
      FUN_008f3a5c(*(undefined4 *)(param_2 + 8),iVar5);
      local_c = local_c + 1;
      iVar5 = iVar6;
    }
  }
  if ((*(uint *)(param_2 + 0x28) & 0x100000) == 0) {
    if (*(uint *)(param_2 + 0xd8) < *(uint *)(param_2 + 0xdc)) goto LAB_00905f0c;
    uVar7 = (uint)(*(int *)(param_2 + 0xe0) * *(int *)(param_2 + 0xe0)) / *(uint *)(param_2 + 0xd8);
    if (uVar7 == 0) {
      uVar7 = 1;
    }
  }
  else {
    if (local_c != 0) {
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xdc);
      goto LAB_00905f3f;
    }
LAB_00905f0c:
    uVar7 = *(uint *)(param_2 + 0xe0);
  }
  FUN_009045d8(uVar7);
LAB_00905f3f:
  if (local_c == 0) {
    if ((*(uint *)(param_2 + 0x28) & 0x80000) == 0) {
      if ((*(int *)(param_2 + 0xc0) != *(int *)(param_2 + 0xc4)) &&
         ((*(uint *)(param_2 + 0x28) & 0x100000) == 0)) {
        pbVar2 = (byte *)(param_2 + 0xa3);
        *pbVar2 = *pbVar2 + 1;
        if (*pbVar2 == 0) {
          *pbVar2 = 4;
        }
        if (2 < *pbVar2) {
          FUN_009052ec(param_2);
        }
      }
    }
    else {
      iVar5 = FUN_00904533(0);
      if (((-1 < param_3 - *(int *)(iVar5 + 0x2c)) &&
          (uVar3 = *(ushort *)(iVar5 + 0x34),
          (int)(*(byte *)(*(int *)(param_2 + 8) * 0x40 + 0xa22 + param_1) - 1) <= (int)(uint)uVar3))
         && (uVar3 != 0)) {
        *(ushort *)(iVar5 + 0x34) = uVar3 - 1;
      }
    }
  }
  else {
    FUN_008f1bef(0xfff7ffff,0);
    FUN_00904649(param_2);
    *(undefined4 *)(param_2 + 0xb4) = 0;
    if (*(int *)(param_2 + 0xc0) != *(int *)(param_2 + 0xc4)) {
      iVar5 = FUN_00904533(0);
      uVar7 = *(int *)(iVar5 + 0x38) + *(int *)(param_2 + 0x100);
      if (*(uint *)(param_1 + 0x48) < uVar7) {
        uVar8 = FUN_008fe61f(param_2 + 0x8c,uVar7 - *(uint *)(param_1 + 0x48));
        *(undefined4 *)(param_2 + 0xb4) = uVar8;
      }
      else {
        FUN_00905773(param_2);
      }
    }
    if (*(uint *)(param_2 + 0x50) < *(uint *)(param_2 + 0x78)) {
      iVar5 = *(int *)(param_2 + 0x44);
      if (iVar5 == 0) {
        bVar9 = (*(uint *)(param_2 + 0x28) & 0x80000000) != 0;
        if (bVar9) {
          FUN_008f1bef(0x7fffffff,0);
        }
        FUN_008f30c1(2,bVar9);
      }
      else {
        uVar8 = FUN_00905c81(param_2,iVar5,0x80000);
        *(undefined4 *)(*(int *)(iVar5 + 4) + 4) = *(undefined4 *)(iVar5 + 0x10);
        FUN_008f31fd(param_2,iVar5,uVar8,0);
      }
    }
  }
  if (((*(uint *)(param_2 + 0x28) & 0x80000) == 0) || (iVar5 = FUN_0090528b(param_2), iVar5 == 0)) {
    while (*(int *)(param_2 + 0xa8) != 0) {
      iVar5 = FUN_00905678(param_2);
      if (iVar5 == 0) {
        return;
      }
      local_10 = local_10 + -1;
      if (local_10 == 0) {
        return;
      }
    }
  }
  return;
}

