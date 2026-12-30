// FUN_00af0c55 at 00af0c55

undefined4 * FUN_00af0c55(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  extraout_ECX[1] = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_DAT_0041a7b0;
  _vector_constructor_iterator_(extraout_ECX + 0xc,0xc,0x20,(_func_void_ptr_void_ptr *)0x406606);
  extraout_ECX[0x6e] = 0;
  extraout_ECX[0x6d] = 0;
  extraout_ECX[0x6c] = 0x20;
  FUN_00af1ae3(extraout_ECX + 0xc,extraout_ECX + 0x6c,extraout_ECX + 0x6d,5);
  extraout_ECX[1] = 3;
  uVar1 = FUN_00af1c7d();
  extraout_ECX[2] = uVar1;
  _strncpy((char *)(extraout_ECX + 3),&DAT_0041a7a0,0x20);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

