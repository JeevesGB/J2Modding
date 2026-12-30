// FUN_0066db50 at 0066db50

void FUN_0066db50(void)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  unaff_ESI[4] = in_EAX[4];
  unaff_ESI[5] = in_EAX[5];
  unaff_ESI[6] = in_EAX[6];
  unaff_ESI[8] = in_EAX[8];
  iVar1 = in_EAX[9];
  unaff_ESI[9] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return;
}

