// FUN_005a6130 at 005a6130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005a6130(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_14;
  float local_10;
  float local_c;
  
  iVar9 = param_5 * 100;
  _DAT_0076b4b0 = 999;
  if (*(int *)(iVar9 + 0xc + *(int *)((int)this + 0x60)) == 3) {
    _DAT_0076b4b0 = 999;
    _DAT_0079c34c = this;
    return;
  }
  fVar12 = *(float *)(param_3 + 0xc);
  fVar13 = *(float *)(param_3 + 0x1c);
  fVar14 = *(float *)(param_3 + 0x2c);
  _DAT_0079c34c = this;
  FUN_005a2f50();
  fVar12 = fVar12 - local_14;
  fVar14 = fVar14 - local_c;
  fVar13 = fVar13 - local_10;
  fVar12 = fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12;
  _DAT_0079c7e8 = 1;
  fVar11 = FUN_0040d196(fVar12);
  _DAT_0079c7e0 = (double)fVar11;
  if (DAT_007a0e88 == 0) {
    FUN_0061cfc0();
  }
  else {
    FUN_0061ce60();
  }
  iVar6 = *(int *)((int)this + 0x5c);
  iVar4 = *(int *)(**(int **)(iVar6 + 8) + 8);
  if (DAT_0079e744 != iVar4) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0079e744 = iVar4;
    (**(code **)(*piVar1 + 0x1a0))(piVar1,iVar4);
  }
  uVar8 = 0;
  bVar3 = false;
  if (*(int *)(DAT_007d472c + 0xf0) == 0) {
    if ((param_4 != 0) && (*(int *)((int)this + 0x68) != 0)) {
      uVar8 = 4;
    }
    iVar4 = *(int *)((int)this + 0x60) + iVar9;
    if ((((fVar12 < *(float *)(iVar4 + 0x3c)) || (*(float *)(iVar4 + 0x40) <= fVar12)) ||
        ((*(uint *)(iVar4 + 0x44) & 1) != 0)) || ((*(uint *)(iVar4 + 0x44) & 4) != uVar8))
    goto LAB_005a62c0;
  }
  else if ((*(int *)(DAT_007d472c + 0xf0) != 1) ||
          ((*(byte *)(iVar9 + 0x44 + *(int *)((int)this + 0x60)) & 2) == 0)) goto LAB_005a62c0;
  bVar3 = true;
LAB_005a62c0:
  iVar4 = *(int *)(*(int *)((int)this + 0x60) + iVar9);
  iVar5 = *(int *)((int)this + 0x60) + iVar9;
  _DAT_0076b4b4 = param_5;
  iVar2 = *(int *)(DAT_007d472c + 0xe8);
  iVar10 = iVar4;
  if (((iVar2 != 0) && (iVar10 = iVar2, *(int *)(DAT_007d472c + 0xec) != 0)) &&
     (*(int *)(DAT_007d472c + 0xec) != iVar4)) {
    bVar3 = false;
  }
  DAT_007a0e10 = iVar6;
  if (((bVar3) && (*(int *)(iVar5 + 0x58) != 0)) && (*(int *)(*(int *)(iVar5 + 0x58) + 0x54) != 0))
  {
    FUN_0060d690();
    FUN_0060ee70();
    uVar8 = 0;
    iVar6 = FUN_005da900();
    if (iVar6 != 0) {
      do {
        _DAT_0076b4b0 = uVar8;
        FUN_005da770(iVar10,uVar8);
        iVar6 = *(int *)((int)this + 0x60) + iVar9;
        if (*(int *)(iVar6 + 0xc) == 0) {
          piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          DAT_0079c348 = (**(code **)(*piVar1 + 0x148))
                                   (piVar1,5,*(undefined4 *)(iVar6 + 0x4c),0,
                                    *(undefined4 *)(iVar6 + 0x54),*(undefined4 *)(iVar6 + 4),
                                    *(int *)(iVar6 + 8) + -2);
        }
        else if (*(int *)(iVar6 + 0xc) == 1) {
          piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          DAT_0079c348 = (**(code **)(*piVar1 + 0x148))
                                   (piVar1,4,*(undefined4 *)(iVar6 + 0x4c),0,
                                    *(undefined4 *)(iVar6 + 0x54),*(undefined4 *)(iVar6 + 4),
                                    *(uint *)(iVar6 + 8) / 3);
        }
        if (DAT_0079c348 < 0) {
          DebugBreak();
        }
        uVar8 = uVar8 + 1;
        uVar7 = FUN_005da900();
      } while (uVar8 < uVar7);
    }
  }
  _DAT_0079c7e8 = 0;
  return;
}

