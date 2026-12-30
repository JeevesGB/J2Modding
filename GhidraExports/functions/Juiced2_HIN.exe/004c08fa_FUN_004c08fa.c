// FUN_004c08fa at 004c08fa

void FUN_004c08fa(void)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  unaff_ESI[1] = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  return;
}

