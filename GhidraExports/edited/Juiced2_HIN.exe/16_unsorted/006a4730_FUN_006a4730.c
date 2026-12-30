// FUN_006a4730 at 006a4730

void __thiscall FUN_006a4730(void *this,undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  void *pvVar14;
  int local_30;
  int local_28;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(DAT_007d472c + 0xe8) == 0) {
    fVar10 = *(float *)(param_3 + 0xc);
    fVar11 = *(float *)(param_3 + 0x1c);
    fVar12 = *(float *)(param_3 + 0x2c);
    FUN_00432078();
    fVar12 = fVar12 - local_10;
    fVar11 = fVar11 - local_14;
    fVar10 = fVar10 - local_18;
    FUN_0040d196(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10);
    iVar2 = FUN_005b0820(*(int *)(param_2 + 0xb0));
    if (iVar2 == 1) {
      fVar9 = (float10)FUN_005b0730(extraout_ECX);
    }
    else {
      fVar9 = (float10)FUN_005b0780(extraout_ECX);
    }
    local_28 = (int)(longlong)
                    ROUND((fVar9 * (float10)fVar10 - (float10)DAT_00796958) * (float10)0.00011210762
                          * (float10)3.0);
    if (local_28 < 0) {
      local_30 = 0;
      local_28 = local_30;
    }
    else if (2 < local_28) {
      local_30 = 2;
      local_28 = local_30;
    }
    if (*(int *)((int)this + 0x9c) == 0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x10))("g_fLodMul");
      *(undefined4 *)((int)this + 0x9c) = uVar3;
    }
    pvVar14 = *(void **)(local_28 * 0x10 + 0x68 + (int)this);
    pvVar8 = (void *)(local_28 * 0x10 + (int)this);
    (**(code **)(**(int **)((int)this + 0x98) + 0x1c))(*(undefined4 *)((int)this + 0x9c));
    iVar2 = *(int *)((int)pvVar8 + 0x5c);
    iVar4 = *(int *)(**(int **)(iVar2 + 8) + 8);
    if (DAT_0079e744 != iVar4) {
      piVar6 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      DAT_0079e744 = iVar4;
      (**(code **)(*piVar6 + 0x1a0))(piVar6,iVar4);
    }
    piVar6 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar4 = *(int *)((int)this + 0x8c);
    iVar13 = *(int *)(iVar4 + 0x4c);
    DAT_007a0e10 = iVar2;
    (**(code **)(*piVar6 + 400))(piVar6,0,*(undefined4 *)(*(int *)(iVar4 + 8) + 8),0);
    DAT_0079e748 = iVar4;
    FUN_0060ee70();
    iVar2 = *(int *)(*(int *)((int)this + 0x98) + 0x10);
    if (iVar2 == 0) {
      uVar5 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x1c);
      pvVar8 = pvVar14;
      iVar4 = FUN_005dcac0();
      uVar5 = *(uint *)(iVar4 * 0x2c + 0x1c + *(int *)(iVar2 + 0x34));
    }
    uVar7 = 0;
    if (uVar5 != 0) {
      piVar6 = (int *)((iVar13 + 6) * 0x10 + (int)this);
      do {
        FUN_005da770(*(int *)((int)this + 0x98),uVar7);
        piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar1 + 0x148))
                  (piVar1,5,0,0,*(undefined4 *)((int)this + 0x90),0,
                   *piVar6 * *(int *)((int)pvVar8 + 100) + -2);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
    }
  }
  return;
}

