// FUN_00461267 at 00461267

void FUN_00461267(void)

{
  int *unaff_ESI;
  
  unaff_ESI[0x69d] = 0x40200000;
  (**(code **)(*unaff_ESI + 0x14))(1,1);
  FUN_004611c7(unaff_ESI);
  (**(code **)(*unaff_ESI + 0x2c))(1);
  return;
}

