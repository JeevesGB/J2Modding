// FUN_0063f740 at 0063f740

void FUN_0063f740(void)

{
  undefined1 uVar1;
  undefined1 *unaff_ESI;
  int *unaff_EDI;
  
  (**(code **)(*(int *)unaff_EDI[1] + 0x14))();
  if (*unaff_EDI != 0) {
    uVar1 = *unaff_ESI;
    *unaff_ESI = unaff_ESI[1];
    unaff_ESI[1] = uVar1;
  }
  return;
}

