// FUN_00604090 at 00604090

void FUN_00604090(void)

{
  int unaff_ESI;
  
  if (unaff_ESI != DAT_007a0dc4) {
    DAT_007a0dc4 = unaff_ESI;
    FUN_005d7b50((undefined4 *)(unaff_ESI + 0xb0));
    FUN_005d7c10((float *)(unaff_ESI + 0xa0));
    FUN_005d7ae0(DAT_007af28c);
    FUN_005d7d60(DAT_007af28c);
    FUN_005d84f0(DAT_007af28c);
  }
  return;
}

