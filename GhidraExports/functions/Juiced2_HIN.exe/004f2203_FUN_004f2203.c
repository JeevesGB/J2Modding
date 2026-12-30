// FUN_004f2203 at 004f2203

void FUN_004f2203(void)

{
  char *in_EAX;
  int iVar1;
  int unaff_ESI;
  
  iVar1 = DAT_007a08e8;
  *(int *)(in_EAX + 0x40) = unaff_ESI;
  if (*(int *)(iVar1 + 0x434) != 0) {
    iVar1 = FUN_004c3d88((int)*in_EAX);
    FUN_004c82ba(iVar1,unaff_ESI);
  }
  return;
}

