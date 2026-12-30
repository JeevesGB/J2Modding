// FUN_00439e4f at 00439e4f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00439e4f(void)

{
  int *piVar1;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x50) != 2) {
    FUN_00552650(*(int *)(unaff_EDI + 8));
    *(undefined4 *)(*(int *)(unaff_EDI + 8) + 0x24c) = 1;
    FUN_0054c440((void *)0x1,*(int *)(unaff_EDI + 8));
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"career_hub",&PTR_vftable_0077fbc8);
    FUN_005516a0(piVar1,"career_hub");
    FUN_00552b00((int)piVar1,"careerToMain_wipe",&PTR_vftable_0077fc48);
    FUN_005516a0(piVar1,"careerToMain_wipe");
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"choose_league",&PTR_vftable_00780260);
    piVar1 = FUN_005516a0(piVar1,"choose_league");
    if (piVar1 != (int *)0x0) {
      FUN_0056bae0((int)piVar1);
    }
    FUN_004e6e27();
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"mod_paint_main",&PTR_vftable_0077f504);
    FUN_005516a0(piVar1,"mod_paint_main");
    FUN_00552b00((int)piVar1,"mod_paint",&PTR_vftable_0077f524);
    FUN_005516a0(piVar1,"mod_paint");
    FUN_004e5819();
    FUN_004f1628();
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"mod_visual_shoppingcart",&PTR_vftable_0077f558);
    FUN_005516a0(piVar1,"mod_visual_shoppingcart");
    FUN_00552b00((int)piVar1,"mod_visual_shoppingcart_mini",&PTR_vftable_0077f580);
    FUN_005516a0(piVar1,"mod_visual_shoppingcart_mini");
    FUN_004ed6c8();
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"Dealership",&DAT_007aabf0);
    FUN_005516a0(piVar1,"Dealership");
    FUN_00510654(*(int **)(unaff_EDI + 8));
    FUN_005064fd(*(int **)(unaff_EDI + 8));
    FUN_00503e1c();
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"SelectCarMake",&PTR_vftable_00780058);
    FUN_005516a0(piVar1,"SelectCarMake");
    _DAT_0078009c = 0;
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"SelectCar",&PTR_vftable_007800a8);
    FUN_005516a0(piVar1,"SelectCar");
    piVar1 = *(int **)(unaff_EDI + 8);
    FUN_00552b00((int)piVar1,"CarLogBook",&PTR_vftable_00779ac0);
    FUN_005516a0(piVar1,"CarLogBook");
    FUN_00552b00((int)piVar1,"CarLogBookUpdate",&PTR_vftable_0077a590);
    FUN_005516a0(piVar1,"CarLogBookUpdate");
    FUN_00514d3d();
    *(undefined4 *)(*(int *)(unaff_EDI + 8) + 0x24c) = 0;
    *(undefined4 *)(unaff_EDI + 0x50) = 2;
  }
  return;
}

