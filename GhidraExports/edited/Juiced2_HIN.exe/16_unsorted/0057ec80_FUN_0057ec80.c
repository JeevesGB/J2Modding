// FUN_0057ec80 at 0057ec80

void FUN_0057ec80(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x90) - *(int *)(unaff_ESI + 0x8c) >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar2 = uVar4 * 4;
      iVar3 = FUN_0057bb80((uint *)(*(int *)(*(int *)(unaff_ESI + 0x8c) + iVar2) + 8));
      if (iVar3 == 0) {
LAB_0057ed36:
        uVar4 = uVar4 + 1;
      }
      else {
        iVar3 = *(int *)(iVar2 + *(int *)(unaff_ESI + 0x8c));
        FUN_0058a4f0(unaff_ESI,iVar3 + 0x8c,*(undefined4 *)(iVar3 + 0x88));
        piVar1 = (int *)(*(int *)(iVar2 + *(int *)(unaff_ESI + 0x8c)) + 0x20);
        *piVar1 = *piVar1 + 1;
        if (*(uint *)(*(int *)(iVar2 + *(int *)(unaff_ESI + 0x8c)) + 0x20) < 0x1e)
        goto LAB_0057ed36;
        FUN_006a0560(unaff_ESI + 0x80);
        *(undefined4 *)(iVar2 + *(int *)(unaff_ESI + 0x8c)) =
             *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + -4);
        if (*(uint *)(unaff_ESI + 0x8c) < *(uint *)(unaff_ESI + 0x90)) {
          *(uint *)(unaff_ESI + 0x90) = *(uint *)(unaff_ESI + 0x90) - 4;
        }
      }
    } while (uVar4 < (uint)(*(int *)(unaff_ESI + 0x90) - *(int *)(unaff_ESI + 0x8c) >> 2));
  }
  return;
}

