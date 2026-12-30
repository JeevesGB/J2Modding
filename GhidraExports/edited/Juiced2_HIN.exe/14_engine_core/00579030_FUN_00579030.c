// FUN_00579030 at 00579030

void FUN_00579030(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::ITweakParser::vftable;
  unaff_ESI[2] = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xc,0x10,0,0,piVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  unaff_ESI[2] = iVar2;
  unaff_ESI[4] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[5] = 0;
  return;
}

