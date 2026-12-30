// FUN_005c45f0 at 005c45f0

void FUN_005c45f0(ushort param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00731dfc;
  unaff_EDI[0xe] = &DAT_007364b0;
  unaff_EDI[10] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0xb] = 0x4001;
  unaff_EDI[0xd] = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xe] + 4) + 0x38 + (int)unaff_EDI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0xe] + 4) + 0x34 + (int)unaff_EDI) = *(int *)(unaff_EDI[0xe] + 4) + -8
  ;
  FUN_005769e0(unaff_EDI,param_3);
  *unaff_EDI = jet::public_interface::ITriggerMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::public_interface::ITriggerMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       jet::public_interface::ITriggerMgr::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x24;
  *(int *)(*(int *)(unaff_EDI[1] + 8) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 8) + -0x30;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x10,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005cdb30(param_1);
  }
  unaff_EDI[5] = uVar3;
  if (param_2 != 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x10,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_005cdaa0((ushort)param_2);
      unaff_EDI[6] = uVar3;
      unaff_EDI[8] = 0;
      return;
    }
    unaff_EDI[6] = 0;
  }
  unaff_EDI[8] = 0;
  return;
}

