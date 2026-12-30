// FUN_0041a136 at 0041a136

void FUN_0041a136(void)

{
  int iVar1;
  int unaff_ESI;
  float in_XMM0_Da;
  
  FUN_004015c3(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x11c));
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x34))
                    (*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x10) + 0x170) + 0xc));
  if (iVar1 != 0) {
    FUN_00650300(in_XMM0_Da);
    return;
  }
  FUN_00650250(in_XMM0_Da);
  return;
}

