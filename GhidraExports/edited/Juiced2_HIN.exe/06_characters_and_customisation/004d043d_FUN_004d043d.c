// FUN_004d043d at 004d043d

void FUN_004d043d(int *param_1,char *param_2)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  int *unaff_EDI;
  int local_18;
  
  *unaff_EDI = (int)&PTR_007250c0;
  unaff_EDI[7] = (int)&DAT_007250c8;
  unaff_EDI[10] = (int)CAvatarWindowWrapperUIBase::vftable;
  *(undefined ***)((int)unaff_EDI + *(int *)(*unaff_EDI + 4)) = CAvatarSliderWrapperUI::vftable;
  *(int *)(*(int *)(*unaff_EDI + 4) + -4 + (int)unaff_EDI) = *(int *)(*unaff_EDI + 4) + -0x20;
  unaff_EDI[2] = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  *(undefined4 *)(*(int *)(*unaff_EDI + 4) + 8 + (int)unaff_EDI) = in_EAX;
  *(undefined ***)((int)unaff_EDI + *(int *)(unaff_EDI[7] + 4) + 0x1c) =
       CAvatarMenuWrapperUI::vftable;
  *(int *)(*(int *)(unaff_EDI[7] + 4) + 0x18 + (int)unaff_EDI) = *(int *)(unaff_EDI[7] + 4) + -0xc;
  *(undefined4 *)(*(int *)(unaff_EDI[7] + 4) + 0x24 + (int)unaff_EDI) = in_EAX;
  if (param_2 != (char *)0x0) {
    iVar2 = FUN_0056a1a0(param_2,0);
    unaff_EDI[8] = iVar2;
  }
  *(undefined ***)((int)unaff_EDI + *(int *)(*unaff_EDI + 4)) = IAvatarSelectUI::vftable;
  *(int *)(*(int *)(*unaff_EDI + 4) + -4 + (int)unaff_EDI) = *(int *)(*unaff_EDI + 4) + -0x28;
  iVar2 = *param_1;
  param_2 = (char *)0x0;
  piVar1 = param_1;
  while (iVar2 != 0) {
    FUN_0040c570((char *)*piVar1);
    FUN_0042a629();
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
    param_2 = param_2 + 1;
    piVar1 = param_1 + (int)param_2;
    iVar2 = *piVar1;
  }
  return;
}

