// FUN_005fc5e0 at 005fc5e0

void FUN_005fc5e0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  unaff_ESI[1] = &DAT_00731d9c;
  unaff_ESI[8] = jet::public_interface::IInterface::vftable;
  unaff_ESI[9] = 0x4001;
  *unaff_ESI = jet::public_interface::IWorldViewDependency::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IWorldViewDependency::vftable;
  *unaff_ESI = jet::public_interface::IDynamicEnvMap::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IDynamicEnvMap::vftable;
  puVar1 = (undefined4 *)FUN_00571ed0();
  iVar2 = FUN_0056e300(0x54,0x10,0,0,puVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005fd370();
  }
  unaff_ESI[2] = iVar2;
  *(undefined4 *)(iVar2 + 0x4c) = unaff_EDI;
  *(undefined4 *)(unaff_ESI[2] + 0x50) = 0;
  unaff_ESI[4] = 0x100;
  unaff_ESI[5] = param_1;
  unaff_ESI[6] = unaff_EDI;
  FUN_005fc6e0((int)unaff_ESI);
  return;
}

