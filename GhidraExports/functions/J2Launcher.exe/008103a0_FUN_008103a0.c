// FUN_008103a0 at 008103a0

undefined4 * FUN_008103a0(void)

{
  __time32_t _Var1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_LAB_00c9169c;
  FUN_004e4d5e(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 0xf;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 0x11;
  extraout_ECX[2] = 0;
  extraout_ECX[1] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  FUN_004e15ec(extraout_ECX + 0x62,0);
  FUN_004e15ec(extraout_ECX + 0x6f,0);
  FUN_006167c0(extraout_ECX + 0x89,0);
  extraout_ECX[0xbd] = 0;
  FUN_004e15ec(extraout_ECX + 7,0);
  FUN_006167c0(extraout_ECX + 0x14,0);
  FUN_006167c0(extraout_ECX + 0x21,0);
  FUN_006167c0(extraout_ECX + 0x2e,0);
  extraout_ECX[0x6db] = 1;
  FUN_006167c0(extraout_ECX + 0x703,1);
  FUN_006167c0(extraout_ECX + 0x3b,0);
  FUN_006167c0(extraout_ECX + 0x48,0);
  FUN_006167c0(extraout_ECX + 0x55,0);
  extraout_ECX[0x710] = 0;
  FUN_004e15ec(extraout_ECX + 0x7c,0);
  FUN_006167c0(extraout_ECX + 0x96,0);
  extraout_ECX[0x711] = 0;
  FUN_004e15ec(extraout_ECX + 0xb0,1);
  _memset(extraout_ECX + 0xbe,0,0x1844);
  extraout_ECX[0x4ca] = 0;
  FUN_006167c0(extraout_ECX + 0xa3,0);
  _Var1 = FID_conflict___time32((__time32_t *)0x0);
  FUN_005d87d8(_Var1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

