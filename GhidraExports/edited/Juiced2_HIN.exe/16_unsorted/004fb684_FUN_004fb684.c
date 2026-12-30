// FUN_004fb684 at 004fb684

void FUN_004fb684(void)

{
  ushort uVar1;
  int iVar2;
  int unaff_ESI;
  
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  FUN_004f1a45(*(int *)(*(int *)((int)*(float *)(unaff_ESI + 8) * 0x80 + 0x18 + DAT_007992a4) + 8) *
               0x78 + 4 + DAT_007992b8,(undefined1 *)0x28,0,DAT_0078f290);
  FUN_004f1a45(*(int *)(*(int *)((int)*(float *)(unaff_ESI + 0xc) * 0x80 + 0x18 + DAT_007992a4) + 8)
               * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x29,0,DAT_0078f290);
  iVar2 = *(int *)(*(int *)((int)*(float *)(unaff_ESI + 8) * 0x80 + 0x34 + DAT_007992a4) + 0x2a8);
  uVar1 = *(ushort *)(iVar2 + 0x122);
  if (uVar1 < 50000) {
    *(ushort *)(iVar2 + 0x122) = uVar1 + 1;
  }
  return;
}

