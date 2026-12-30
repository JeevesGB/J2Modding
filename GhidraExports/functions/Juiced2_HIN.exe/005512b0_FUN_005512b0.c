// FUN_005512b0 at 005512b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005512b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  int local_20 [4];
  int local_10 [4];
  
  if ((*(int *)(unaff_ESI + 0x17c) == 0) &&
     (((*(int *)(unaff_ESI + 0xa8) == 0 || (1 < DAT_00780f94)) || (*(int *)(unaff_ESI + 0xac) != 0))
     )) {
    DAT_00780f94 = 1;
    _DAT_00780f84 = 0;
    _DAT_00780f98 = 0;
    _DAT_00780f9c = 0;
    _DAT_00780fa0 = 0;
    uVar1 = *(undefined4 *)(unaff_ESI + 0xc0);
    FUN_0040c436(local_10);
    FUN_0040c436(local_20);
    iVar2 = FUN_00550d70(unaff_ESI,0);
    *(int *)(unaff_ESI + 0xa8) = iVar2;
    if (local_20[0] != 0) {
      FUN_0056e3b0(local_20[0]);
    }
    if (local_10[0] != 0) {
      FUN_0056e3b0(local_10[0]);
    }
    if (*(int *)(unaff_ESI + 0xa8) != 0) {
      *(undefined4 *)(unaff_ESI + 0xc0) = uVar1;
      *(undefined ***)(*(int *)(unaff_ESI + 0xa8) + 0x160) = &PTR_vftable_00780f78;
      return *(undefined4 *)(unaff_ESI + 0x170);
    }
  }
  return 0;
}

