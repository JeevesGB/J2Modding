// FUN_00587520 at 00587520

void FUN_00587520(void)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *in_EAX;
  *(undefined8 *)(unaff_ESI + 2) = *(undefined8 *)(in_EAX + 2);
  *(undefined8 *)(unaff_ESI + 4) = *(undefined8 *)(in_EAX + 4);
  FUN_00587920(in_EAX + 6);
  iVar1 = in_EAX[10];
  unaff_ESI[10] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return;
}

