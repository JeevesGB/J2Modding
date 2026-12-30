// FUN_0048c368 at 0048c368

/* WARNING: Removing unreachable block (ram,0x0048c3a1) */

void FUN_0048c368(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (*(float *)(unaff_ESI + 0x14) <= 0.0) {
    uVar2 = FUN_004010f2();
    if ((float)(uVar2 % 10) * 0.09090909 <= *(float *)(unaff_ESI + 0x1c)) {
      *(undefined4 *)(unaff_ESI + 0x10) = 1;
    }
    else {
      *(int *)(unaff_ESI + 0x10) = 1 - *(int *)(unaff_ESI + 0x10);
    }
    iVar1 = unaff_ESI + *(int *)(unaff_ESI + 0x10) * 8;
    *(int *)(unaff_ESI + 0x18) = iVar1;
    *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(iVar1 + 4);
    return;
  }
  *(float *)(unaff_ESI + 0x14) =
       *(float *)(unaff_ESI + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  return;
}

