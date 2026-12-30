// FUN_0064dc00 at 0064dc00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064dc00(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(unaff_ESI + 0x10e4);
  if (((uVar1 & 2) == 0) || ((uVar1 & 4) != 0)) {
    fVar3 = *(float *)(unaff_ESI + 0x1084);
  }
  else {
    fVar3 = 0.0;
  }
  iVar2 = *(int *)(unaff_ESI + 0x1004);
  fVar5 = *(float *)(unaff_ESI + 0x10b0);
  fVar4 = *(float *)(unaff_ESI + 0x1090) * 9.549296;
  FUN_0064ae60(fVar4);
  fVar5 = fVar4 * *(float *)(iVar2 + 300) * _DAT_007688b0 * fVar3 *
          (((*(float *)(unaff_ESI + 0x10b4) * 0.3 + 1.5) * (*(float *)(iVar2 + 0x19c) - 1.0) + 1.0)
           * fVar5 + (1.0 - fVar5));
  if (((uVar1 & 0x200) != 0) && (0.0 < *(float *)(unaff_ESI + 0x10c0))) {
    fVar5 = *(float *)(iVar2 + 0x1a0) * fVar5;
  }
  fVar5 = *(float *)(unaff_ESI + 0x1094) + fVar5;
  *(float *)(unaff_ESI + 0x1094) = fVar5;
  fVar5 = fVar5 - (1.0 - fVar3) * *(float *)(iVar2 + 0x15c) * _DAT_007688b8;
  *(float *)(unaff_ESI + 0x1094) = fVar5;
  *(float *)(unaff_ESI + 0x1098) = fVar5;
  return;
}

