// FUN_00420b0a at 00420b0a

void FUN_00420b0a(void)

{
  int iVar1;
  int *unaff_ESI;
  
  FUN_00420a96(unaff_ESI);
  (**(code **)(*unaff_ESI + 0x38))();
  unaff_ESI[0x38] = DAT_0078f290;
  unaff_ESI[0x37] = 0x3e4ccccd;
  unaff_ESI[0x4e69] = 0;
  unaff_ESI[0x4e68] = 0;
  unaff_ESI[0x2c] = 0;
  unaff_ESI[0x2c0] = 2;
  unaff_ESI[0x36] = 0x3f800000;
  FUN_00428a3f();
  FUN_0041d800();
  iVar1 = FUN_00426119();
  *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 1;
  return;
}

