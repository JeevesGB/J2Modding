// FUN_00661d90 at 00661d90

void FUN_00661d90(void)

{
  int iVar1;
  int unaff_ESI;
  float in_XMM0_Da;
  float fVar2;
  float fVar3;
  
  FUN_0064ae60(*(float *)(unaff_ESI + 0xb0));
  iVar1 = *(int *)(unaff_ESI + 8);
  *(float *)(unaff_ESI + 200) = in_XMM0_Da;
  if (*(float *)(unaff_ESI + 0x128) == 0.0) {
    fVar3 = *(float *)(iVar1 + 0x44);
  }
  else {
    fVar3 = in_XMM0_Da / *(float *)(unaff_ESI + 0x128);
  }
  if (0.0 <= fVar3) {
    if (*(float *)(iVar1 + 0x44) < fVar3) {
      fVar3 = *(float *)(iVar1 + 0x44);
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar3 = *(float *)(iVar1 + 0x48) - fVar3;
  *(float *)(unaff_ESI + 300) = fVar3;
  if (fVar3 <= 0.0) {
    *(undefined4 *)(unaff_ESI + 300) = *(undefined4 *)(iVar1 + 0x48);
  }
  *(float *)(unaff_ESI + 200) = in_XMM0_Da - *(float *)(iVar1 + 0x28) * *(float *)(unaff_ESI + 0xac)
  ;
  fVar3 = *(float *)(unaff_ESI + 200);
  fVar2 = *(float *)(iVar1 + 0x1c) * *(float *)(iVar1 + 0x18) * 1.2;
  if (0.0 <= fVar3) {
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(unaff_ESI + 200) = fVar2;
  *(float *)(unaff_ESI + 0xcc) = *(float *)(unaff_ESI + 0x58) * fVar2;
  *(float *)(unaff_ESI + 0xd0) = *(float *)(unaff_ESI + 0x5c) * fVar2;
  *(float *)(unaff_ESI + 0xd4) = *(float *)(unaff_ESI + 0x60) * fVar2;
  return;
}

