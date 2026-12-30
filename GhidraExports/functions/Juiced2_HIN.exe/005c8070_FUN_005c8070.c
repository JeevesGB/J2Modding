// FUN_005c8070 at 005c8070

void FUN_005c8070(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00731bd4;
  unaff_ESI[6] = jet::public_interface::IInterface::vftable;
  unaff_ESI[7] = 0x4001;
  *unaff_ESI = jet::public_interface::IWorldViewControl::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IWorldViewControl::vftable;
  *unaff_ESI = jet::public_interface::IWorldViewLerpControl::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IWorldViewLerpControl::vftable;
  iVar1 = *param_1;
  unaff_ESI[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  iVar1 = *param_2;
  unaff_ESI[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  unaff_ESI[4] = 0;
  unaff_ESI[5] = param_3;
  return;
}

