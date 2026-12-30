// FUN_00584ca0 at 00584ca0

int FUN_00584ca0(void)

{
  short in_AX;
  short *psVar1;
  int unaff_ESI;
  
  psVar1 = FUN_00581cb0(unaff_ESI,in_AX);
  if (psVar1 != *(short **)(unaff_ESI + 0x5dc)) {
    return (*(int *)(psVar1 + 0x82) - *(int *)(psVar1 + 0x80)) / 0x4c;
  }
  return 0;
}

