// FUN_0058b190 at 0058b190

void FUN_0058b190(void)

{
  undefined4 in_EAX;
  int iVar1;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  FUN_005848f0(unaff_ESI,unaff_EDI,in_EAX);
  iVar1 = *(int *)(unaff_ESI + 8);
  *(undefined4 *)(iVar1 + 4) = *unaff_EDI;
  *(undefined4 *)(iVar1 + 8) = unaff_EDI[1];
  iVar1 = *(int *)(unaff_ESI + 8);
  *(undefined8 *)(iVar1 + 0xc) = *(undefined8 *)(unaff_EDI + 2);
  *(undefined8 *)(iVar1 + 0x14) = *(undefined8 *)(unaff_EDI + 4);
  if (*(int *)(unaff_ESI + 0x178) == 0) {
    iVar1 = Ordinal_55(*(int *)(unaff_ESI + 8) + 4,*(int *)(unaff_ESI + 8) + 0xc);
    if (iVar1 == 0) {
      **(undefined4 **)(unaff_ESI + 8) = 1;
    }
  }
  return;
}

