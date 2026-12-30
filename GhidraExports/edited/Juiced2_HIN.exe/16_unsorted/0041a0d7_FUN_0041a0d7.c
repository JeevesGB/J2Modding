// FUN_0041a0d7 at 0041a0d7

void FUN_0041a0d7(void)

{
  int unaff_ESI;
  float in_XMM0_Da;
  
  FUN_004015c3(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x124));
  if ((in_XMM0_Da <= 0.2) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x1a8) + 0x10e4) & 0x3c000) == 0)) {
    in_XMM0_Da = 0.0;
  }
  else {
    FUN_004015c3(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x124));
  }
  *(float *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x1a8) + 0x1088) = in_XMM0_Da;
  return;
}

