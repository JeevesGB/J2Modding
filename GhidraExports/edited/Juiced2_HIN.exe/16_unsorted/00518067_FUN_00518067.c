// FUN_00518067 at 00518067

void FUN_00518067(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[6] != 0) {
    unaff_ESI[6] = 0;
    FUN_00401148(unaff_ESI);
    unaff_ESI[2] = (float)unaff_ESI[2] - 100.0;
  }
  return;
}

