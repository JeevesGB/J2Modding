// FUN_009159d7 at 009159d7

undefined4 * FUN_009159d7(void)

{
  undefined4 *extraout_EDX;
  
  FUN_009111a2();
  extraout_EDX[0x19] = 0;
  extraout_EDX[0x1a] = 0;
  extraout_EDX[0x1b] = 0;
  *extraout_EDX = &PTR_FUN_00453118;
  extraout_EDX[1] = 0x42;
  return extraout_EDX;
}

