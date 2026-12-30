// FUN_004f21cf at 004f21cf

void FUN_004f21cf(int param_1)

{
  char *in_EAX;
  int iVar1;
  
  iVar1 = DAT_007a08e8;
  *(int *)(in_EAX + 0x3c) = param_1;
  if (*(int *)(iVar1 + 0x434) != 0) {
    iVar1 = FUN_004c3d88((int)*in_EAX);
    FUN_004c84f5(iVar1,param_1);
  }
  return;
}

