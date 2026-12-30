// FUN_00545a70 at 00545a70

void FUN_00545a70(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -8;
  *unaff_EDI = uiBaseGadget::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = uiBaseGadget::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x6c;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0xf] = param_1;
  unaff_EDI[5] = 0;
  FUN_0040cb25(param_2);
  uVar2 = DAT_007698c0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x12] = 0;
  uVar3 = (uint)((uint)unaff_EDI[0x19] < (uint)unaff_EDI[0x1a]);
  if ((uint)unaff_EDI[uVar3 + 0x19] < uVar2) {
    iVar1 = -uVar3;
    uVar3 = iVar1 + 1;
    unaff_EDI[iVar1 + 0x1a] = uVar2;
  }
  if (unaff_EDI + uVar3 + 0x17 != &param_1) {
    unaff_EDI[uVar3 + 0x17] = 0;
  }
  FUN_004333be(0);
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x15] = 0;
  *(undefined1 *)(unaff_EDI + 4) = 0;
  unaff_EDI[0xe] = 0x3f800000;
  unaff_EDI[0x16] = unaff_EDI[0x16] & 0xfffffffd | 1;
  return;
}

