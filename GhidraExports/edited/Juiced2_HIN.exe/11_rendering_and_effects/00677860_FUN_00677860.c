// FUN_00677860 at 00677860

void FUN_00677860(float param_1)

{
  int *in_EAX;
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  float fVar6;
  
  if (in_EAX != (int *)0x0) {
    FUN_00690e10(in_EAX,unaff_ESI);
  }
  iVar5 = (*(int *)(unaff_EDI + 0x54) - *(int *)(unaff_EDI + 0x50)) / 0xc;
  if ((*(int *)(unaff_EDI + 8) != 0) && (iVar5 != 0)) {
    iVar1 = 0;
    if (3 < iVar5) {
      iVar3 = 0;
      iVar4 = (iVar5 - 4U >> 2) + 1;
      iVar1 = iVar4 * 4;
      do {
        if (*(int *)(unaff_ESI + 0x180) != 0x30) {
          puVar2 = (uint *)(*(int *)(unaff_EDI + 0x50) + iVar3);
          fVar6 = param_1 * (float)puVar2[2];
          puVar2[2] = (uint)fVar6;
          if ((0.01 < ABS(fVar6)) && (*puVar2 < 0xfa)) {
            *(uint *)(unaff_ESI + *(int *)(unaff_ESI + 0x180) * 8) = *puVar2;
            *(float *)(unaff_ESI + 4 + *(int *)(unaff_ESI + 0x180) * 8) = fVar6;
            *(int *)(unaff_ESI + 0x180) = *(int *)(unaff_ESI + 0x180) + 1;
          }
        }
        if (*(int *)(unaff_ESI + 0x180) != 0x30) {
          puVar2 = (uint *)(iVar3 + 0xc + *(int *)(unaff_EDI + 0x50));
          fVar6 = param_1 * (float)puVar2[2];
          puVar2[2] = (uint)fVar6;
          if ((0.01 < ABS(fVar6)) && (*puVar2 < 0xfa)) {
            *(uint *)(unaff_ESI + *(int *)(unaff_ESI + 0x180) * 8) = *puVar2;
            *(float *)(unaff_ESI + 4 + *(int *)(unaff_ESI + 0x180) * 8) = fVar6;
            *(int *)(unaff_ESI + 0x180) = *(int *)(unaff_ESI + 0x180) + 1;
          }
        }
        if (*(int *)(unaff_ESI + 0x180) != 0x30) {
          puVar2 = (uint *)(iVar3 + 0x18 + *(int *)(unaff_EDI + 0x50));
          fVar6 = param_1 * (float)puVar2[2];
          puVar2[2] = (uint)fVar6;
          if ((0.01 < ABS(fVar6)) && (*puVar2 < 0xfa)) {
            *(uint *)(unaff_ESI + *(int *)(unaff_ESI + 0x180) * 8) = *puVar2;
            *(float *)(unaff_ESI + 4 + *(int *)(unaff_ESI + 0x180) * 8) = fVar6;
            *(int *)(unaff_ESI + 0x180) = *(int *)(unaff_ESI + 0x180) + 1;
          }
        }
        if (*(int *)(unaff_ESI + 0x180) != 0x30) {
          puVar2 = (uint *)(iVar3 + 0x24 + *(int *)(unaff_EDI + 0x50));
          fVar6 = param_1 * (float)puVar2[2];
          puVar2[2] = (uint)fVar6;
          if ((0.01 < ABS(fVar6)) && (*puVar2 < 0xfa)) {
            *(uint *)(unaff_ESI + *(int *)(unaff_ESI + 0x180) * 8) = *puVar2;
            *(float *)(unaff_ESI + 4 + *(int *)(unaff_ESI + 0x180) * 8) = fVar6;
            *(int *)(unaff_ESI + 0x180) = *(int *)(unaff_ESI + 0x180) + 1;
          }
        }
        iVar3 = iVar3 + 0x30;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar1 < iVar5) {
      iVar3 = iVar1 * 0xc;
      iVar5 = iVar5 - iVar1;
      do {
        if (*(int *)(unaff_ESI + 0x180) != 0x30) {
          puVar2 = (uint *)(*(int *)(unaff_EDI + 0x50) + iVar3);
          fVar6 = param_1 * (float)puVar2[2];
          puVar2[2] = (uint)fVar6;
          if ((0.01 < ABS(fVar6)) && (*puVar2 < 0xfa)) {
            *(uint *)(unaff_ESI + *(int *)(unaff_ESI + 0x180) * 8) = *puVar2;
            *(float *)(unaff_ESI + 4 + *(int *)(unaff_ESI + 0x180) * 8) = fVar6;
            *(int *)(unaff_ESI + 0x180) = *(int *)(unaff_ESI + 0x180) + 1;
          }
        }
        iVar3 = iVar3 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}

