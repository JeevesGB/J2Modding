// FUN_00407e74 at 00407e74

void FUN_00407e74(void)

{
  int in_EAX;
  undefined1 *puVar1;
  undefined1 *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar2;
  
  do {
    *unaff_EBX = unaff_EBX[in_EAX - unaff_ESI];
    unaff_EBX = unaff_EBX + 1;
    unaff_EBP = unaff_EBP + -1;
  } while (unaff_EBP != 0);
  puVar1 = (undefined1 *)(unaff_ESI + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[in_EAX - unaff_ESI];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

