// FUN_006882b0 at 006882b0

int FUN_006882b0(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint local_c;
  
  iVar2 = *(int *)(unaff_ESI + 0x2898) - *(int *)(unaff_ESI + 0x2894);
  iVar1 = iVar2 * 0x2aaaaaab;
  iVar2 = iVar2 / 0x18;
  if (iVar2 != 0) {
    if (*(int *)(unaff_ESI + 0xcc) != 0) {
      local_c = (uint)(longlong)
                      ROUND((*(float *)(unaff_ESI + 0xb8) - *(float *)(unaff_ESI + 0xac)) *
                            0.00020833334);
      if (local_c == 0) {
        local_c = 1;
      }
      FUN_00621420(local_c,*(float *)(unaff_ESI + 0xac),*(float *)(unaff_ESI + 0xb8),
                   *(float *)(unaff_ESI + 0xb4),*(float *)(unaff_ESI + 0xc0),6500.0,0x46147000);
      if (0 < iVar2) {
        do {
          FUN_00688400(unaff_ESI);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    iVar1 = *(int *)(unaff_ESI + 0x2894);
    *(int *)(unaff_ESI + 0x2898) = iVar1;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
    *(undefined4 *)(unaff_ESI + 0x2898) = 0;
    *(undefined4 *)(unaff_ESI + 0x2894) = 0;
    *(undefined4 *)(unaff_ESI + 0x289c) = 0;
    iVar1 = *(int *)(unaff_ESI + 0x2894);
    *(int *)(unaff_ESI + 0x2898) = iVar1;
  }
  return iVar1;
}

