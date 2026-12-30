// FUN_0053e7e0 at 0053e7e0

void FUN_0053e7e0(void)

{
  undefined8 *in_EAX;
  undefined8 *unaff_ESI;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  unaff_ESI[3] = in_EAX[3];
  FUN_0053e820((int *)(in_EAX + 4));
  return;
}

