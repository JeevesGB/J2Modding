// FUN_007f68c8 at 007f68c8

undefined4 * FUN_007f68c8(void)

{
  undefined4 *extraout_ECX;
  void *unaff_retaddr;
  
  FUN_005d811c();
  *extraout_ECX = &PTR_LAB_00c8fe48;
  FUN_00584f47();
  extraout_ECX[10] = 0;
  extraout_ECX[0xb] = 0;
  extraout_ECX[0xc] = 0;
  extraout_ECX[8] = &PTR_FUN_00c8ddc0;
  ExceptionList = unaff_retaddr;
  return extraout_ECX;
}

