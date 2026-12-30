// FUN_0047f38b at 0047f38b

void FUN_0047f38b(void)

{
  undefined4 *puVar1;
  int *unaff_ESI;
  
  if (unaff_ESI[1] == unaff_ESI[2] * 0xc + *unaff_ESI) {
    FUN_0047f97c(unaff_ESI);
  }
  puVar1 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar1 + 3);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004802a5(puVar1);
  }
  return;
}

