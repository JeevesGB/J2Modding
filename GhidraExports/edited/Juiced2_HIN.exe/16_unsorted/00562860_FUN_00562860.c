// FUN_00562860 at 00562860

void FUN_00562860(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  undefined4 *unaff_EDI;
  
  unaff_EDI[5] = 0x3f800000;
  unaff_EDI[8] = 0x3f800000;
  unaff_EDI[9] = 0x3f800000;
  unaff_EDI[1] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[0x72] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[2] = param_1;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x214,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0049cdd8(this,param_1,1);
  }
  unaff_EDI[1] = uVar3;
  *unaff_EDI = *(undefined4 *)(*(int *)(unaff_EDI[2] + 0x3c) + 0xcc);
  return;
}

