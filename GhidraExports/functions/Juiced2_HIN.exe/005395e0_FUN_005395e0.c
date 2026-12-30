// FUN_005395e0 at 005395e0

void FUN_005395e0(void)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  
  piVar2 = FUN_00571db0();
  lVar1 = (ulonglong)*(uint *)(unaff_ESI + 0x58) * 0x2c;
  uVar3 = FUN_0056e300(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0x10,0,0,piVar2);
  uVar5 = 1;
  *(undefined4 *)(unaff_ESI + 0x54) = uVar3;
  if (1 < *(uint *)(unaff_ESI + 0x58)) {
    iVar4 = 0x2c;
    do {
      *(uint *)(*(int *)(unaff_ESI + 0x54) + 4 + iVar4) = uVar5;
      *(uint *)(iVar4 + *(int *)(unaff_ESI + 0x54)) = uVar5;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0xc + iVar4) = 0xffffffff;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0x18 + iVar4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0x1c + iVar4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 8 + iVar4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0x20 + iVar4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0x24 + iVar4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0x10 + iVar4) = 0;
      *(undefined4 *)(*(int *)(unaff_ESI + 0x54) + 0x14 + iVar4) = 0;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x2c;
    } while (uVar5 < *(uint *)(unaff_ESI + 0x58));
    *(undefined4 *)(unaff_ESI + 100) = 0;
    *(undefined4 *)(unaff_ESI + 0x60) = 0xffffffff;
    return;
  }
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0xffffffff;
  return;
}

