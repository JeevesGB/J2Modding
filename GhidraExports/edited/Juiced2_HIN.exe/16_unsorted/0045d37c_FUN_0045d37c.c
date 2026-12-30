// FUN_0045d37c at 0045d37c

void FUN_0045d37c(float param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint extraout_ECX;
  int extraout_EDX;
  uint unaff_EDI;
  float fVar4;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  *(float *)(unaff_EDI + 0x2c8) = param_1;
  FUN_0045de49(unaff_EDI);
  if (*(int *)(unaff_EDI + 0x3c) == 0) {
    iVar1 = *(int *)(unaff_EDI + 0x1a8);
    fVar4 = (*(float *)(iVar1 + 0xe68) + *(float *)(iVar1 + 0xe60)) * 0.0 +
            *(float *)(iVar1 + 0xe64);
    if (0.0 < fVar4) {
      local_1c = *(float *)(iVar1 + 0xe60) - fVar4 * 0.0;
      local_18 = *(float *)(iVar1 + 0xe64) - fVar4;
      local_14 = *(float *)(iVar1 + 0xe68) - fVar4 * 0.0;
      FUN_0065f650();
    }
  }
  FUN_0045eac3();
  FUN_0045dd78();
  FUN_0045db9e();
  FUN_0045c9c3(param_1);
  FUN_0045bc3d(unaff_EDI);
  fVar4 = *(float *)(*(int *)(unaff_EDI + 0x214) + 0x96c);
  if (fVar4 != 0.0) {
    FUN_0056f0c0();
    if ((*(uint *)(*(int *)(*(int *)((int)fVar4 + 4) + 4) + (int)fVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      fVar4 = 0.0;
    }
    local_18 = (float)(*(int *)(*(int *)(unaff_EDI + 0x214) + 0x96c) + 0x78c);
    local_14 = fVar4;
    local_c = fVar4;
    if (fVar4 != 0.0) {
      FUN_0056f0c0();
    }
    local_10 = 0;
    FUN_00499328();
    iVar1 = *(int *)(unaff_EDI + 0x1a8);
    local_2c = *(float *)(iVar1 + 0xe60) * 100.0;
    local_28 = *(float *)(iVar1 + 0xe64) * 100.0;
    local_24 = *(float *)(iVar1 + 0xe68) * 100.0;
    FUN_00479009(*(int *)(unaff_EDI + 0x214),&local_2c);
    FUN_0047f4d6((int)&local_18);
  }
  if (*(int *)(unaff_EDI + 0x30c) != 0) {
    FUN_005b92c0(*(void **)(*(int *)(*(int *)(unaff_EDI + 0x30c) + 0x1c) + 0x130),
                 *(undefined4 *)(*(int *)(unaff_EDI + 0x214) + 0x988));
  }
  FUN_00478e57(*(int *)(unaff_EDI + 0x214),(uint)(param_1 != 0.0));
  FUN_0045b959(unaff_EDI);
  FUN_0045b8ec();
  FUN_0045b7f6();
  FUN_0045cea1();
  bVar2 = false;
  if (DAT_007a0f78 != 0) {
    do {
      if (bVar2) goto LAB_0045d592;
      puVar3 = FUN_006532d0();
      if (puVar3[0x20] != 0) {
        bVar2 = true;
      }
    } while (extraout_EDX + 1U < extraout_ECX);
    if (bVar2) {
LAB_0045d592:
      fVar4 = 2.0;
      goto LAB_0045d5bc;
    }
  }
  fVar4 = *(float *)(unaff_EDI + 0x38c) - param_1;
  *(float *)(unaff_EDI + 0x38c) = fVar4;
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
LAB_0045d5bc:
  *(float *)(unaff_EDI + 0x38c) = fVar4;
  FUN_0045e705(param_1);
  FUN_0045e05d(unaff_EDI,unaff_EDI + 0x2cc,6.0);
  FUN_0045e05d(unaff_EDI,unaff_EDI + 0x2d4,DAT_00769564);
  FUN_0045e2c3(unaff_EDI);
  FUN_0040e148(unaff_EDI);
  *(float *)(unaff_EDI + 0x1ac) = local_28;
  if ((*(int *)(unaff_EDI + 0x270) != 0) && (*(int *)(*(int *)(unaff_EDI + 0x270) + 0xf8) != 0)) {
    FUN_0045b61d(unaff_EDI);
  }
  if (*(float **)(unaff_EDI + 0x30c) != (float *)0x0) {
    FUN_00481aaf(*(float **)(unaff_EDI + 0x30c));
  }
  if (*(int *)(unaff_EDI + 0x278) != 0) {
    FUN_00471141();
  }
  return;
}

