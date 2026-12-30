// FUN_0067de70 at 0067de70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067de70(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  void *this;
  int local_b88;
  uint local_b84;
  float fStack_b80;
  float fStack_b7c;
  undefined4 uStack_b78;
  undefined4 uStack_b74;
  undefined8 local_b40 [2];
  undefined4 auStack_b2c [715];
  
  iVar5 = 0x3b;
  puVar10 = auStack_b2c;
  do {
    puVar10[5] = 0x3f800000;
    *puVar10 = 0x3f800000;
    puVar10[-5] = 0x3f800000;
    puVar10[3] = 0;
    puVar10[-1] = 0;
    puVar10[4] = 0;
    puVar10[-4] = 0;
    puVar10[1] = 0;
    puVar10[-3] = 0;
    puVar10[6] = 0;
    puVar10[2] = 0;
    puVar10[-2] = 0;
    puVar10 = puVar10 + 0xc;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar7 = param_1[7];
  if (0 < iVar7) {
    this = (void *)param_1[9];
    puVar9 = local_b40;
    do {
      iVar4 = *(int *)(*(int *)((int)this + 0x34) + 0x7c);
      iVar5 = FUN_0068b3a0(iVar5,param_2);
      puVar3 = (undefined8 *)FUN_0040d4db(this,(float *)(iVar5 + iVar4 * 0x30));
      *puVar9 = *puVar3;
      puVar9[1] = puVar3[1];
      puVar9[2] = puVar3[2];
      puVar9[3] = puVar3[3];
      puVar9[4] = puVar3[4];
      uVar2 = *(undefined4 *)((int)puVar3 + 0x2c);
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(puVar3 + 5);
      *(undefined4 *)((int)puVar9 + 0x2c) = uVar2;
      this = (void *)((int)this + 0x50);
      puVar9 = puVar9 + 6;
      iVar7 = iVar7 + -1;
      iVar5 = extraout_ECX;
    } while (iVar7 != 0);
  }
  if ((*(int *)(*(int *)(param_2 + 0x55c) + 0x18) == 0) ||
     (iVar5 = *(int *)(*(int *)(param_2 + 0x55c) + 0x18), *(int **)(iVar5 + 8) != param_1)) {
    iVar5 = *param_1;
    piVar8 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar8 + 400))
              (piVar8,0,*(undefined4 *)(*(int *)(iVar5 + 8) + 8),0,*(undefined4 *)(iVar5 + 0x4c));
    DAT_0079e748 = iVar5;
  }
  else {
    FUN_006777f0(iVar5);
  }
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_007c8c48 + 0xc) + 4) + 8);
  piVar8 = (int *)(DAT_007c8c48 + 0xc);
  if (DAT_007a0e14 != iVar5) {
    piVar6 = *(int **)(*(int *)(*(int *)(*(int *)(DAT_007c8c48 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar6 + 0x15c))(piVar6,iVar5);
    DAT_007a0e14 = *(int *)(*(int *)(*piVar8 + 4) + 8);
  }
  local_b84 = 0;
  if (param_1[6] != 0) {
    local_b88 = 0;
    do {
      piVar8 = (int *)(param_1[0xb] + local_b88);
      puVar10 = (undefined4 *)(piVar8[3] * 0x130 + param_3);
      switch(*puVar10) {
      case 1:
        piVar6 = (int *)&DAT_007c7ff4;
        if (DAT_007c8008 != 0) {
          uStack_b78 = *(undefined4 *)(param_2 + 0x604);
          uStack_b74 = 0;
          fStack_b80 = *(float *)(param_2 + 0x318) * 0.3;
          fStack_b7c = *(float *)(param_2 + 0x314) * 0.3;
          (**(code **)(*DAT_007c7ff4 + 0x28))(DAT_007c8008,&fStack_b80);
        }
        break;
      case 2:
        piVar6 = &DAT_007c7778;
        break;
      case 3:
      case 5:
        piVar6 = &DAT_007c8c64;
        break;
      case 4:
        piVar6 = &DAT_007c8bd4;
        break;
      default:
        piVar6 = (int *)&DAT_007c77b4;
        if (DAT_007c77cc != 0) {
          (**(code **)(*DAT_007c77b4 + 0x28))(DAT_007c77cc,param_2 + 0x5f4);
        }
        (**(code **)(*DAT_007c77b4 + 0x38))(DAT_007c77d4,param_2 + 0x324,0x10);
        if (puVar10[0x4b] != 0) {
          (**(code **)(*DAT_007c77b4 + 0x2c))(DAT_007c77d0,puVar10 + 0x4b);
        }
      }
      (**(code **)(*(int *)*piVar6 + 0x38))(piVar6[4],local_b40,param_1[7] * 3 & 0xfffffff);
      if ((puVar10[0x49] != 0) && (piVar6[1] != 0)) {
        (**(code **)(*(int *)*piVar6 + 0x2c))(piVar6[1],puVar10 + 0x49);
      }
      if (piVar6[2] != 0) {
        (**(code **)(*(int *)*piVar6 + 0x2c))(piVar6[2],puVar10 + 0x4a);
      }
      if (piVar6[10] != 0) {
        (**(code **)(*(int *)*piVar6 + 0x1c))(piVar6[10],param_1[8]);
      }
      iVar5 = *piVar8;
      iVar7 = *(int *)(**(int **)(iVar5 + 8) + 8);
      if (DAT_0079e744 != iVar7) {
        piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        DAT_0079e744 = iVar7;
        (**(code **)(*piVar1 + 0x1a0))(piVar1,iVar7);
      }
      iVar7 = 0;
      DAT_007a0e10 = iVar5;
      while( true ) {
        if (*(int *)(*piVar6 + 0x10) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(*(int *)(*piVar6 + 0x10) + 0x1c);
          iVar4 = FUN_005dcac0();
          iVar5 = *(int *)(iVar4 * 0x2c + 0x1c + *(int *)(iVar5 + 0x34));
        }
        if (iVar5 <= iVar7) break;
        FUN_005da770(*piVar6,iVar7);
        piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar1 + 0x148))(piVar1,5 - (uint)(piVar8[4] != 1),0,0,param_1[5],0,piVar8[2])
        ;
        _DAT_0079ef84 = _DAT_0079ef84 + 1;
        iVar7 = iVar7 + 1;
      }
      local_b88 = local_b88 + 0x14;
      local_b84 = local_b84 + 1;
    } while (local_b84 < (uint)param_1[6]);
  }
  return;
}

