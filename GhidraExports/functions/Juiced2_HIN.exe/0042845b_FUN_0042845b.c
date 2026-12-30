// FUN_0042845b at 0042845b

void FUN_0042845b(float param_1)

{
  int iVar1;
  int unaff_ESI;
  
  if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) && (*(int *)(unaff_ESI + 0xd8) != 0)) {
    iVar1 = *(int *)(DAT_007a08e8 + 0x3dc);
    *(undefined4 *)(iVar1 + 0xec) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0xb00) = 2;
    iVar1 = FUN_00426315();
    if (iVar1 != 0) {
      FUN_004f7940();
      FUN_004f52f6(DAT_007992a8,0);
    }
    FUN_00517708(0);
  }
  if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) == 0) && (*(int *)(DAT_007a08e8 + 0x48) != 0))
  {
    iVar1 = FUN_0040182e();
    if (iVar1 == 0) {
      *(float *)(unaff_ESI + 0xa4) = param_1;
      FUN_00427da1(unaff_ESI);
      if (((byte)*(undefined4 *)(unaff_ESI + 0x100) & 0x3f) == 0xf) {
        *(undefined4 *)(unaff_ESI + 0xa8) = 0;
      }
      else {
        *(float *)(unaff_ESI + 0xa8) = *(float *)(unaff_ESI + 0xa8) + param_1;
      }
      if ((*(byte *)(unaff_ESI + 0xdc) & 2) == 0) {
        FUN_00428173();
      }
    }
  }
  return;
}

