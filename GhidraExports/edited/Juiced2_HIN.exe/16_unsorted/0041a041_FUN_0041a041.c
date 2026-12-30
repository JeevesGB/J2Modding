// FUN_0041a041 at 0041a041

undefined4 FUN_0041a041(void)

{
  int iVar1;
  int unaff_ESI;
  float in_XMM0_Da;
  
  FUN_004015c3(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x120));
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x1a8);
  if (in_XMM0_Da <= 0.2) {
    in_XMM0_Da = 0.0;
  }
  else {
    if (((*(uint *)(iVar1 + 0x10e4) & 0x3c000) == 0) && ((*(uint *)(iVar1 + 0x10e4) & 0x100) != 0))
    {
      FUN_004015c3(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x120));
      *(float *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x1a8) + 0x1088) = in_XMM0_Da;
      return 0;
    }
    FUN_004015c3(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x120));
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x1a8);
  }
  *(float *)(iVar1 + 0x1080) = in_XMM0_Da;
  return 1;
}

