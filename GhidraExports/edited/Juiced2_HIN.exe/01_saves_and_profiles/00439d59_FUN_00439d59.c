// FUN_00439d59 at 00439d59

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00439d59(void)

{
  int *piVar1;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x50) != 1) {
    FUN_00552650(*(int *)(unaff_EDI + 8));
    *(undefined4 *)(*(int *)(unaff_EDI + 8) + 0x24c) = 1;
    FUN_0054c440((void *)0x2,*(int *)(unaff_EDI + 8));
    FUN_004b95cf();
    FUN_004a8b04(*(int **)(unaff_EDI + 8));
    FUN_004b2f94();
    FUN_004ae59f();
    FUN_004a38a3();
    FUN_004a0ff3();
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"dnacrew_faceoff",&PTR_vftable_0077d3b0);
    FUN_005516a0(piVar1,"dnacrew_faceoff");
    FUN_00552b00((int)piVar1,"dnacrew_faceofftable",&PTR_vftable_0077d450);
    FUN_005516a0(piVar1,"dnacrew_faceofftable");
    FUN_004bc250();
    if ((_DAT_007ded98 & 1) == 0) {
      _DAT_007ded98 = _DAT_007ded98 | 1;
      _DAT_007ded90 = DAT_007940b0;
      _DAT_007ded94 = 0x42800000;
    }
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"lplate",0);
    FUN_005516a0(piVar1,"lplate");
    *(undefined4 *)(*(int *)(unaff_EDI + 8) + 0x24c) = 0;
    *(undefined4 *)(unaff_EDI + 0x50) = 1;
  }
  return;
}

