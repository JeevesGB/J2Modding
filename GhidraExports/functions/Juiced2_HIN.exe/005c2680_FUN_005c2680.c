// FUN_005c2680 at 005c2680

void FUN_005c2680(void)

{
  int in_EAX;
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = (**(code **)(*unaff_EDI + 0x10))();
  if (unaff_EDI[0x4b] == 0) {
    if (in_EAX < 0) {
      in_EAX = in_EAX + iVar1;
    }
    if (iVar1 <= in_EAX) {
      in_EAX = in_EAX - iVar1;
    }
  }
  else {
    if (in_EAX < 0) {
      (**(code **)(*unaff_EDI + 0x24))(0);
      return;
    }
    if (iVar1 + -1 < in_EAX) {
      (**(code **)(*unaff_EDI + 0x24))(iVar1 + -1);
      return;
    }
  }
  (**(code **)(*unaff_EDI + 0x24))(in_EAX);
  return;
}

