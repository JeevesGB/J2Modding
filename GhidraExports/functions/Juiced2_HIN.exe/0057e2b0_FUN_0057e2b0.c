// FUN_0057e2b0 at 0057e2b0

void FUN_0057e2b0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  
  iVar2 = *(int *)(unaff_ESI + 0xcc) - *(int *)(unaff_ESI + 200);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x98 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + *(int *)(unaff_ESI + 200);
      uVar1 = FUN_00589f00(param_1,iVar2);
      if ((char)uVar1 != '\0') {
        *(undefined4 *)(iVar2 + 0x6c) = 1;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x98;
    } while (uVar4 < (uint)((*(int *)(unaff_ESI + 0xcc) - *(int *)(unaff_ESI + 200)) / 0x98));
  }
  return;
}

