// FUN_00535320 at 00535320

void FUN_00535320(ushort *param_1,byte *param_2)

{
  *param_1 = (ushort)*param_2;
  LOCK();
  UNLOCK();
  FUN_004df691(0x844f121f,0x83fbbee0);
  return;
}

