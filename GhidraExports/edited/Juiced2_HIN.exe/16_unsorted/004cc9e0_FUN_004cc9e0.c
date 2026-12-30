// FUN_004cc9e0 at 004cc9e0

void FUN_004cc9e0(void)

{
  uint uVar1;
  int unaff_EDI;
  
  FUN_00459806();
  uVar1 = 0x1a8;
  do {
    FUN_0046fc27(*(float *)(*(int *)(unaff_EDI + 0x214) + uVar1),0.0);
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x1b8);
  return;
}

