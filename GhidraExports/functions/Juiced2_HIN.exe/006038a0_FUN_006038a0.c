// FUN_006038a0 at 006038a0

void FUN_006038a0(void)

{
  undefined8 *in_EAX;
  undefined8 *unaff_ESI;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  unaff_ESI[3] = in_EAX[3];
  *(undefined2 *)(unaff_ESI + 4) = *(undefined2 *)(in_EAX + 4);
  *(undefined4 *)((int)unaff_ESI + 0x24) = *(undefined4 *)((int)in_EAX + 0x24);
  FUN_00603a70((int *)(in_EAX + 5));
  return;
}

