// FUN_004e13d4 at 004e13d4

void FUN_004e13d4(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *this;
  int extraout_ECX;
  void *this_00;
  int extraout_ECX_00;
  int unaff_ESI;
  float fVar4;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  iVar3 = DAT_007a08e8;
  pvVar2 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  if (iVar1 != 0) {
    fVar4 = -0.0;
    *(float *)((int)pvVar2 + 0x48c) = -0.0 - *(float *)(unaff_ESI + 0x10);
    FUN_0041293c(pvVar2,*(float *)(unaff_ESI + 0x1c));
    FUN_004129be(this,*(float *)(unaff_ESI + 0x18));
    if (*(int *)(iVar1 + 0x1a70) - 1U < 2) {
      *(undefined4 *)(extraout_ECX + 0x498) = *(undefined4 *)(unaff_ESI + 0x14);
    }
    else {
      *(float *)(extraout_ECX + 0x498) = fVar4 - *(float *)(unaff_ESI + 0x14);
    }
    pvVar2 = *(void **)(*(int *)(iVar3 + 0x3a4) + 0x670);
    if ((*(int *)(iVar1 + 0x1a70) == 2) || (*(int *)(iVar1 + 0x1a70) == 0)) {
      *(float *)((int)pvVar2 + 0x498) = fVar4 - *(float *)(unaff_ESI + 0x14);
      *(float *)((int)pvVar2 + 0x48c) = fVar4 - *(float *)(unaff_ESI + 0x10);
      FUN_0041293c(pvVar2,*(float *)(unaff_ESI + 0x1c));
      FUN_004129be(this_00,*(float *)(unaff_ESI + 0x18));
      if (*(int *)(iVar1 + 0x1a70) - 1U < 2) {
        *(float *)(extraout_ECX_00 + 0x498) = fVar4 - *(float *)(unaff_ESI + 0x14);
      }
      else {
        *(undefined4 *)(extraout_ECX_00 + 0x498) = *(undefined4 *)(unaff_ESI + 0x14);
      }
    }
    FUN_0056f0d0();
    return;
  }
  return;
}

