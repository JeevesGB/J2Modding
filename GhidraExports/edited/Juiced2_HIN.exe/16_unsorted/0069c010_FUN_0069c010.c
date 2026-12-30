// FUN_0069c010 at 0069c010

void FUN_0069c010(void)

{
  ushort uVar1;
  int iVar2;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x24) * 2;
  *(undefined2 *)(*(int *)(unaff_ESI + 0x3c) + -2 + *(int *)(unaff_ESI + 0x44) * 2) = 0;
  _memset(*(void **)(unaff_ESI + 0x3c),0,*(int *)(unaff_ESI + 0x44) * 2 - 2);
  iVar2 = *(int *)(unaff_ESI + 0x7c) * 0xc;
  *(uint *)(unaff_ESI + 0x78) = (uint)*(ushort *)(&DAT_00716612 + *(int *)(unaff_ESI + 0x7c) * 0xc);
  *(uint *)(unaff_ESI + 0x84) = (uint)*(ushort *)(&DAT_00716610 + iVar2);
  *(uint *)(unaff_ESI + 0x88) = (uint)*(ushort *)(&DAT_00716614 + iVar2);
  uVar1 = *(ushort *)(&DAT_00716616 + iVar2);
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(uint *)(unaff_ESI + 0x74) = (uint)uVar1;
  *(undefined4 *)(unaff_ESI + 0x70) = 2;
  *(undefined4 *)(unaff_ESI + 0x58) = 2;
  return;
}

