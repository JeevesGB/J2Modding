// FUN_0057b650 at 0057b650

void FUN_0057b650(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(700,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_0057ae40();
    if ((iVar2 == 0) || (*(int *)(iVar2 + 4) != -1)) goto LAB_0057b697;
    InterlockedDecrement((LONG *)(iVar2 + 4));
  }
  iVar2 = 0;
LAB_0057b697:
  *unaff_ESI = iVar2;
  return;
}

