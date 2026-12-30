// FUN_0061b960 at 0061b960

void FUN_0061b960(void)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int *unaff_EDI;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0056f040(*(int *)(*piVar1 + 4) + (int)piVar1);
    if (iVar2 != 0) {
      *unaff_EDI = (int)piVar1;
      return;
    }
  }
  *unaff_EDI = 0;
  return;
}

