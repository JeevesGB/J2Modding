// FUN_005374f0 at 005374f0

void FUN_005374f0(void)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_ESI;
  uint uVar5;
  undefined2 in_FPUControlWord;
  float fVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  
  iVar1 = *(int *)(unaff_ESI + 0x14c);
  if (*(int **)(unaff_ESI + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 0x168) + 0x5c))();
    piVar3 = (int *)(**(code **)(**(int **)(unaff_ESI + 0x14c) + 0x18))();
    uVar8 = (undefined2)((uint)unaff_EBX >> 0x10);
    fVar6 = *(float *)(unaff_ESI + 0x128);
    if (0.0 <= fVar6) {
      if (*(float *)(unaff_ESI + 0x1e4) < fVar6) {
        fVar6 = *(float *)(unaff_ESI + 0x1e4);
      }
    }
    else {
      fVar6 = 0.0;
    }
    *(float *)(unaff_ESI + 0x128) = fVar6;
    uVar5 = 0;
    if (*(int *)(unaff_ESI + 0x13c) - *(int *)(unaff_ESI + 0x138) >> 2 != 0) {
      do {
        (**(code **)(*piVar3 + 0x108))
                  (*(undefined4 *)(unaff_ESI + 0x1e8),uVar5,
                   *(undefined4 *)(*(int *)(unaff_ESI + 0x138) + uVar5 * 4));
        uVar8 = (undefined2)((uint)unaff_EBX >> 0x10);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(unaff_ESI + 0x13c) - *(int *)(unaff_ESI + 0x138) >> 2));
    }
    if (0x3fffffff < (int)((*(uint *)(unaff_ESI + 0x1ec) & 0xfffff800) * 0x4000)) {
      *(uint *)(unaff_ESI + 0x1ec) = *(uint *)(unaff_ESI + 0x1ec) | 0x3f800;
    }
    if ((*(float *)(unaff_ESI + 0x128) <= -INFINITY) || (INFINITY <= *(float *)(unaff_ESI + 0x128)))
    {
      *(undefined4 *)(unaff_ESI + 0x128) = 0;
    }
    iVar4 = (*(int *)(unaff_ESI + 0x1ec) << 0xe) >> 0x19;
    if (iVar4 == -1) {
      fVar6 = *(float *)(unaff_ESI + 0x128);
    }
    else {
      fVar6 = *(float *)(iVar1 + 0x8c + iVar4 * 4) * *(float *)(iVar1 + 0xc + iVar4 * 4) *
              *(float *)(unaff_ESI + 0x128);
    }
    uVar7 = *(undefined4 *)(unaff_ESI + 0x1e8);
    (**(code **)(*piVar3 + 0x50))(uVar7,fVar6);
    iVar4 = *(int *)(unaff_ESI + 0x170) + *(int *)(unaff_ESI + 0x16c);
    fVar2 = (float)iVar4;
    if (iVar4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar3 + 0x58))
              (*(undefined4 *)(unaff_ESI + 0x1e8),
               (int)(longlong)ROUND(fVar2 * *(float *)(iVar1 + 0x1ac)),uVar7,fVar6,
               CONCAT22(uVar8,in_FPUControlWord));
    if ((*(byte *)(unaff_ESI + 0x1ec) & 4) != 0) {
      (**(code **)(*piVar3 + 0x128))
                (*(undefined4 *)(unaff_ESI + 0x1e8),*(undefined4 *)(unaff_ESI + 0x1d0));
    }
    (**(code **)(*piVar3 + 0x120))
              (*(undefined4 *)(unaff_ESI + 0x1e8),*(undefined4 *)(unaff_ESI + 0x150),1);
  }
  return;
}

