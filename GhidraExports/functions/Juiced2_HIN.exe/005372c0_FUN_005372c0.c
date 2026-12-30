// FUN_005372c0 at 005372c0

void FUN_005372c0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  undefined2 in_FPUControlWord;
  float fVar5;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar1 = *(int **)(unaff_ESI + 0x14c);
  if (*(int *)(unaff_ESI + 0x168) != 0) {
    _uStack_24 = CONCAT44(0x5372e3,uStack_24);
    piVar2 = (int *)(**(code **)(*piVar1 + 0x18))();
    _uStack_24 = CONCAT44(unaff_ESI,*(undefined4 *)(unaff_ESI + 0x1e8));
    uStack_28 = 0x5372f9;
    (**(code **)(*piVar2 + 0x90))();
    uStack_28 = 0x537306;
    (**(code **)(**(int **)(unaff_ESI + 0x168) + 0x5c))();
    uVar4 = 0;
    if (*(int *)(unaff_ESI + 0x13c) - *(int *)(unaff_ESI + 0x138) >> 2 != 0) {
      do {
        uStack_28 = *(undefined4 *)(*(int *)(unaff_ESI + 0x138) + uVar4 * 4);
        uStack_2c = uVar4;
        (**(code **)(*piVar2 + 0x108))(*(undefined4 *)(unaff_ESI + 0x1e8));
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(unaff_ESI + 0x13c) - *(int *)(unaff_ESI + 0x138) >> 2));
    }
    uStack_28 = *(undefined4 *)(unaff_ESI + 0x174);
    uStack_2c = *(uint *)(unaff_ESI + 0x1e8);
    (**(code **)(*piVar2 + 0x60))();
    (**(code **)(*piVar2 + 0x6c))
              (*(undefined4 *)(unaff_ESI + 0x1e8),*(undefined4 *)(unaff_ESI + 0x178));
    iVar3 = *(int *)(unaff_ESI + 0x170) + *(int *)(unaff_ESI + 0x16c);
    fVar5 = (float)iVar3;
    if (iVar3 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    uStack_28 = CONCAT22(uStack_28._2_2_,in_FPUControlWord);
    _uStack_24 = (longlong)ROUND(fVar5 * (float)piVar1[0x6b]);
    (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(unaff_ESI + 0x1e8),uStack_24);
    fVar5 = *(float *)(unaff_ESI + 0x128);
    if (0.0 <= fVar5) {
      if (*(float *)(unaff_ESI + 0x1e4) < fVar5) {
        fVar5 = *(float *)(unaff_ESI + 0x1e4);
      }
    }
    else {
      fVar5 = 0.0;
    }
    *(float *)(unaff_ESI + 0x128) = fVar5;
    if (0x3fffffff < (int)((*(uint *)(unaff_ESI + 0x1ec) & 0xfffff800) * 0x4000)) {
      *(uint *)(unaff_ESI + 0x1ec) = *(uint *)(unaff_ESI + 0x1ec) | 0x3f800;
    }
    uStack_2c = 0x7f800000;
    if ((*(float *)(unaff_ESI + 0x128) <= -INFINITY) || (INFINITY <= *(float *)(unaff_ESI + 0x128)))
    {
      *(undefined4 *)(unaff_ESI + 0x128) = 0;
    }
    iVar3 = (*(int *)(unaff_ESI + 0x1ec) << 0xe) >> 0x19;
    if (iVar3 == -1) {
      fVar5 = *(float *)(unaff_ESI + 0x128);
    }
    else {
      fVar5 = (float)piVar1[iVar3 + 0x23] * (float)piVar1[iVar3 + 3] * *(float *)(unaff_ESI + 0x128)
      ;
    }
    (**(code **)(*piVar2 + 0x50))(*(undefined4 *)(unaff_ESI + 0x1e8),fVar5);
    (**(code **)(**(int **)(unaff_ESI + 0x168) + 0x78))(&uStack_2c);
    (**(code **)(*piVar2 + 0x120))
              (*(undefined4 *)(unaff_ESI + 0x1e8),*(undefined4 *)(unaff_ESI + 0x150),1);
  }
  return;
}

