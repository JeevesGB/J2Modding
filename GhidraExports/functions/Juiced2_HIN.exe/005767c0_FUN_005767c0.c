// FUN_005767c0 at 005767c0

void FUN_005767c0(void)

{
  uint *unaff_ESI;
  int unaff_EDI;
  int local_10 [3];
  
  FUN_00576f60((int *)(unaff_EDI + 0xc),local_10,unaff_ESI);
  *(undefined4 *)(*unaff_ESI + 0xc) = *(undefined4 *)(unaff_EDI + 8);
  return;
}

