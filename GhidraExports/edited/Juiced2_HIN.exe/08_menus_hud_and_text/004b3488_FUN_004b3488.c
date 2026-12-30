// FUN_004b3488 at 004b3488

undefined4 __fastcall FUN_004b3488(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_18;
  int local_14;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x3d4);
  iVar5 = 0;
  iVar4 = FUN_0056a1a0("MENU",0);
  if (iVar4 != 0) {
    FUN_00554130(iVar4);
    iVar2 = *(int *)(DAT_007a08e8 + 0x39c);
    if (0 < (int)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) & 0xfffffffcU)) {
      do {
        if (*(int *)(iVar1 + 0xc) == *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + iVar5 * 4) + 0x1c))
        {
          FUN_0040c3eb(&local_18);
          FUN_0040c4c2(&local_18);
          FUN_0040c4c2(&local_18);
          uVar3 = local_18;
          FUN_00554d50(iVar4,"mainmenu_button_off","mainmenu_button_on",
                       -(uint)((local_14 - local_18 & 0xfffffffe) != 0) & local_18,(float)iVar5,
                       (char *)0x0,0,-1);
          if (uVar3 != 0) {
            FUN_0056e3b0(uVar3);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2);
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 1;
}

