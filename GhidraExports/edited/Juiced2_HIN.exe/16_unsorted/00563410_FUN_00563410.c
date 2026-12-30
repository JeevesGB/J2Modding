// FUN_00563410 at 00563410

void FUN_00563410(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int unaff_ESI;
  float10 fVar5;
  float10 fVar6;
  float in_XMM0_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar3 = param_1;
  iVar1 = *(int *)(unaff_ESI + 0xc);
  fVar7 = in_XMM0_Da * 1.5 + 1.0;
  fVar8 = fVar7;
  if (iVar1 != 0) {
    fVar8 = 1.0 - *(float *)(unaff_ESI + 0x20);
    if (0.0 <= fVar8) {
      if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = 0.0;
    }
    fVar8 = fVar8 * 255.0;
    uVar4 = (undefined1)(int)fVar8;
    *(undefined1 *)(iVar1 + 0x1b) = uVar4;
    *(undefined1 *)(iVar1 + 0x1f) = uVar4;
    *(undefined1 *)(iVar1 + 0x23) = uVar4;
    *(undefined1 *)(iVar1 + 0x27) = uVar4;
    fVar5 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x10) + 0x1c))();
    fVar6 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x10) + 0x20))();
    iVar1 = *(int *)(unaff_ESI + 0xc);
    FUN_00548dc0(iVar1);
    fVar11 = fVar8;
    FUN_00542ae0(extraout_ECX);
    fVar9 = fVar11;
    FUN_00542ae0(iVar1);
    fVar9 = fVar9 * fVar7;
    fVar10 = fVar7;
    fVar12 = fVar9;
    FUN_00548dc0(iVar1);
    fVar9 = fVar9 * fVar10;
    FUN_005428e0(fVar12);
    iVar1 = *(int *)(unaff_ESI + 0xc);
    FUN_00542ae0(iVar1);
    fVar10 = fVar9;
    FUN_00548dc0(iVar1);
    fVar8 = (fVar9 - fVar8) * 0.5 + *(float *)(unaff_ESI + 0x28);
    fVar11 = (fVar10 - fVar11) * 0.5 + *(float *)(unaff_ESI + 0x2c);
    *(float *)(unaff_ESI + 0x28) = fVar8;
    *(float *)(unaff_ESI + 0x2c) = fVar11;
    fVar8 = (float)fVar5 - fVar8;
    FUN_00542850((float)fVar6 - fVar11);
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))(param_1);
  }
  if (*(int *)(unaff_ESI + 4) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x1e4) = 0;
    param_1 = CONCAT13((char)(int)((1.0 - *(float *)(unaff_ESI + 0x20)) * 255.0),
                       (int3)*(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x1cc));
    FUN_0043346a(param_1);
    (**(code **)(**(int **)(unaff_ESI + 8) + 0x1c))();
    fVar5 = (float10)(**(code **)(**(int **)(unaff_ESI + 8) + 0x20))();
    iVar1 = *(int *)(unaff_ESI + 4);
    FUN_00548dc0(iVar1);
    fVar11 = fVar8;
    FUN_00542ae0(extraout_ECX_00);
    fVar9 = fVar11;
    FUN_00542ae0(iVar1);
    fVar9 = fVar9 * fVar7;
    fVar10 = fVar9;
    FUN_00548dc0(iVar1);
    fVar9 = fVar9 * fVar7;
    FUN_005428e0(fVar10);
    iVar1 = *(int *)(unaff_ESI + 4);
    FUN_00542ae0(iVar1);
    fVar7 = fVar9;
    FUN_00548dc0(iVar1);
    fVar7 = (fVar7 - fVar11) * 0.5 + *(float *)(unaff_ESI + 0x2c);
    *(float *)(unaff_ESI + 0x28) = (fVar9 - fVar8) * 0.5 + *(float *)(unaff_ESI + 0x28);
    *(float *)(unaff_ESI + 0x2c) = fVar7;
    FUN_00542850((float)fVar5 - fVar7);
    piVar2 = *(int **)(*(int *)(unaff_ESI + 4) + 0x14c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))(*(float *)(unaff_ESI + 0x20) * 3.0 + 1.0);
      (**(code **)(**(int **)(unaff_ESI + 4) + 8))(uVar3);
      (**(code **)(**(int **)(*(int *)(unaff_ESI + 4) + 0x14c) + 0x28))(0x3f800000);
    }
  }
  return;
}

