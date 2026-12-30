// FUN_005b4a10 at 005b4a10

void FUN_005b4a10(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00731c58;
  unaff_ESI[0xc] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xd] = 0x4001;
  *unaff_ESI = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = jet::public_interface::IModelContainer::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IModelContainer::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = jet::worldPolicies::modelContainer::ISimple::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::worldPolicies::modelContainer::ISimple::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x2c;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = param_1;
  FUN_0047f55c(0x400);
  FUN_005cefc0(unaff_ESI + 2,0x400);
  return;
}

