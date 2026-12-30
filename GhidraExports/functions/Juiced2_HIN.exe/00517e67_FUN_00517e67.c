// FUN_00517e67 at 00517e67

undefined4 FUN_00517e67(int param_1)

{
  int *in_EAX;
  int iVar1;
  
  iVar1 = 0;
  while ((*in_EAX == 0 || (in_EAX[2] != param_1))) {
    iVar1 = iVar1 + 1;
    in_EAX = in_EAX + 4;
    if (2 < iVar1) {
      return 0;
    }
  }
  return 1;
}

