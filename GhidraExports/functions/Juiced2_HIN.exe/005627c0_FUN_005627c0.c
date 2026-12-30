// FUN_005627c0 at 005627c0

void FUN_005627c0(void)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  undefined4 *unaff_ESI;
  
  unaff_ESI[5] = 0x3f800000;
  unaff_ESI[8] = 0x3f800000;
  unaff_ESI[9] = 0x3f800000;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[0x72] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[4] = in_EAX;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x158,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00545c00(this,1);
  }
  unaff_ESI[3] = uVar3;
  *unaff_ESI = *(undefined4 *)(*(int *)(unaff_ESI[4] + 0x3c) + 0xcc);
  return;
}

