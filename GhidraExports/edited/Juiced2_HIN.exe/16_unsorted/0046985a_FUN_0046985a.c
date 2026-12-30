// FUN_0046985a at 0046985a

void FUN_0046985a(void)

{
  undefined1 *unaff_ESI;
  int *unaff_EDI;
  ulonglong uVar1;
  
  unaff_ESI[3] = 0xff;
  (**(code **)(*unaff_EDI + 0xc))();
  uVar1 = FUN_006bc496();
  unaff_ESI[2] = (char)uVar1;
  (**(code **)(*unaff_EDI + 0xc))();
  uVar1 = FUN_006bc496();
  unaff_ESI[1] = (char)uVar1;
  (**(code **)(*unaff_EDI + 0xc))();
  uVar1 = FUN_006bc496();
  *unaff_ESI = (char)uVar1;
  return;
}

