// FUN_0044ea2c at 0044ea2c

void FUN_0044ea2c(char *param_1,char *param_2,char *param_3,char *param_4)

{
  undefined4 *unaff_EDI;
  
  FUN_0040c3c2(unaff_EDI + 3);
  FUN_0042a3e0();
  FUN_0040c3c2(unaff_EDI + 0x13);
  FUN_0042a3e0();
  FUN_0040c3c2(unaff_EDI + 0x23);
  FUN_0042a3e0();
  FUN_0040c3c2(unaff_EDI + 0x33);
  FUN_0042a3e0();
  *unaff_EDI = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x30] = 0;
  FUN_0042a3f5(unaff_EDI + 0xb,param_1);
  FUN_0042a3f5(unaff_EDI + 0x1b,param_2);
  FUN_0042a3f5(unaff_EDI + 0x2b,param_3);
  FUN_0042a3f5(unaff_EDI + 0x3b,param_4);
  return;
}

