// FUN_00603860 at 00603860

void FUN_00603860(void)

{
  undefined8 *in_EAX;
  undefined8 *unaff_ESI;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  unaff_ESI[3] = in_EAX[3];
  *(undefined2 *)(unaff_ESI + 4) = *(undefined2 *)(in_EAX + 4);
  FUN_006038f0((int *)((int)unaff_ESI + 0x24),(int *)((int)in_EAX + 0x24));
  return;
}

