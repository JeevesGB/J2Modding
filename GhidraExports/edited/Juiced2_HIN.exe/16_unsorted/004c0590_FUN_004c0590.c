// FUN_004c0590 at 004c0590

void FUN_004c0590(void)

{
  undefined4 *puVar1;
  int *unaff_ESI;
  
  if (unaff_ESI[1] == unaff_ESI[2] * 0x74 + *unaff_ESI) {
    FUN_004c105a(unaff_ESI);
  }
  puVar1 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar1 + 0x1d);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004c0d35(puVar1);
  }
  return;
}

