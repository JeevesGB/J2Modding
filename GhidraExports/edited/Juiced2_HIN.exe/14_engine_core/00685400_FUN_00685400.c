// FUN_00685400 at 00685400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00685400(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  iVar8 = *param_1;
  (**(code **)(*piVar1 + 400))
            (piVar1,0,*(undefined4 *)(*(int *)(iVar8 + 8) + 8),0,*(undefined4 *)(iVar8 + 0x4c));
  iVar7 = piStack_c[0xf];
  iVar2 = *(int *)(*(int *)(*(int *)(iVar7 + 0xc) + 4) + 8);
  DAT_0079e748 = iVar8;
  if (DAT_007a0e14 != iVar2) {
    piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(iVar7 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x15c))(piVar1,iVar2);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar7 + 0xc) + 4) + 8);
  }
  piVar1 = (int *)*piStack_c;
  uVar9 = 0;
  if (param_1[6] != 0) {
    iVar8 = 0;
    do {
      piVar6 = (int *)(param_1[0xb] + iVar8);
      iVar7 = piVar6[3] * 0x130 + iStack_8;
      (**(code **)(*piVar1 + 0x28))(piStack_c[9],&DAT_00781300);
      (**(code **)(*piVar1 + 0x38))(piStack_c[4],&DAT_007c8030,DAT_007c8ba0 * 3 & 0xfffffff);
      (**(code **)(*piVar1 + 0x2c))(piStack_c[1],iVar7 + 0x124);
      (**(code **)(*piVar1 + 0x2c))(piStack_c[2],iVar7 + 0x128);
      iVar7 = *piVar6;
      iVar2 = *(int *)(**(int **)(iVar7 + 8) + 8);
      if (DAT_0079e744 != iVar2) {
        piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        DAT_0079e744 = iVar2;
        (**(code **)(*piVar3 + 0x1a0))(piVar3,iVar2);
      }
      piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      DAT_007a0e10 = iVar7;
      (**(code **)(*piVar3 + 0x198))(piVar3,0,DAT_007c8ba4 | 0x40000000);
      piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar3 + 0x198))(piVar3,1,0x80000001);
      iVar7 = 0;
      while( true ) {
        iVar2 = *piStack_c;
        iVar5 = *(int *)(iVar2 + 0x10);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x1c);
          iVar4 = FUN_005dcac0();
          iVar5 = *(int *)(iVar4 * 0x2c + 0x1c + *(int *)(iVar5 + 0x34));
        }
        if (iVar5 <= iVar7) break;
        FUN_005da770(iVar2,iVar7);
        piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar3 + 0x148))(piVar3,piVar6[4] & 1U | 4,0,0,piStack_10[5],0,piVar6[2]);
        _DAT_0079ef84 = _DAT_0079ef84 + 1;
        iVar7 = iVar7 + 1;
      }
      iVar8 = iVar8 + 0x14;
      uVar9 = uVar9 + 1;
      param_1 = piStack_10;
    } while (uVar9 < (uint)piStack_10[6]);
  }
  return;
}

