// FUN_004f0924 at 004f0924

undefined4 FUN_004f0924(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar2 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x214);
    iVar1 = *(int *)(iVar2 + 0x910);
    *(undefined4 *)(iVar1 + 0x258c) = *unaff_ESI;
    *(undefined4 *)(iVar1 + 0x2590) = unaff_ESI[1];
    *(undefined4 *)(iVar1 + 0x2594) = unaff_ESI[2];
    *(undefined4 *)(iVar1 + 0x2598) = unaff_ESI[3];
    FUN_00479d5b(iVar2);
  }
  return 1;
}

