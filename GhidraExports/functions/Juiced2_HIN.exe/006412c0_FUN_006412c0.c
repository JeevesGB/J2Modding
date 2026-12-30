// FUN_006412c0 at 006412c0

void FUN_006412c0(int param_1)

{
  int unaff_ESI;
  
  if (0x1fff < (uint)(*(int *)(unaff_ESI + 0x2070) + param_1)) {
    while ((*(uint *)(unaff_ESI + 0x2070) < *(uint *)(unaff_ESI + 0x2074) ||
           (*(uint *)(unaff_ESI + 0x2074) == 0))) {
      WaitForSingleObject(*(HANDLE *)(*(int *)(unaff_ESI + 0x2090) + 4),0xffffffff);
    }
    *(undefined4 *)(unaff_ESI + 0x2080) = *(undefined4 *)(unaff_ESI + 0x2070);
    *(undefined4 *)(unaff_ESI + 0x2070) = 0;
  }
  if (*(uint *)(unaff_ESI + 0x2070) < *(uint *)(unaff_ESI + 0x2074)) {
    do {
      if ((uint)(*(int *)(unaff_ESI + 0x2070) + param_1) < *(uint *)(unaff_ESI + 0x2074)) {
        return;
      }
      WaitForSingleObject(*(HANDLE *)(*(int *)(unaff_ESI + 0x2090) + 4),0xffffffff);
    } while (*(uint *)(unaff_ESI + 0x2070) < *(uint *)(unaff_ESI + 0x2074));
  }
  return;
}

