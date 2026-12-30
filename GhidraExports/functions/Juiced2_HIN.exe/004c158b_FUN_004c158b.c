// FUN_004c158b at 004c158b

void FUN_004c158b(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x410; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004bd704();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

