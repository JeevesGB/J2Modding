// FUN_00644840 at 00644840

void FUN_00644840(void)

{
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *in_EAX;
  unaff_ESI[1] = in_EAX[1];
  unaff_ESI[2] = in_EAX[2];
  unaff_ESI[4] = in_EAX[4];
  unaff_ESI[5] = in_EAX[5];
  *(undefined8 *)(unaff_ESI + 6) = *(undefined8 *)(in_EAX + 6);
  *(undefined8 *)(unaff_ESI + 8) = *(undefined8 *)(in_EAX + 8);
  *(undefined1 *)(unaff_ESI + 10) = *(undefined1 *)(in_EAX + 10);
  *(undefined8 *)((int)unaff_ESI + 0x29) = *(undefined8 *)((int)in_EAX + 0x29);
  *(undefined8 *)((int)unaff_ESI + 0x31) = *(undefined8 *)((int)in_EAX + 0x31);
  *(undefined8 *)((int)unaff_ESI + 0x39) = *(undefined8 *)((int)in_EAX + 0x39);
  *(undefined8 *)((int)unaff_ESI + 0x41) = *(undefined8 *)((int)in_EAX + 0x41);
  *(undefined8 *)((int)unaff_ESI + 0x49) = *(undefined8 *)((int)in_EAX + 0x49);
  *(undefined8 *)((int)unaff_ESI + 0x51) = *(undefined8 *)((int)in_EAX + 0x51);
  *(undefined8 *)((int)unaff_ESI + 0x59) = *(undefined8 *)((int)in_EAX + 0x59);
  *(undefined8 *)((int)unaff_ESI + 0x61) = *(undefined8 *)((int)in_EAX + 0x61);
  *(undefined8 *)((int)unaff_ESI + 0x6a) = *(undefined8 *)((int)in_EAX + 0x6a);
  *(undefined8 *)((int)unaff_ESI + 0x72) = *(undefined8 *)((int)in_EAX + 0x72);
  *(undefined8 *)((int)unaff_ESI + 0x7a) = *(undefined8 *)((int)in_EAX + 0x7a);
  *(undefined8 *)((int)unaff_ESI + 0x82) = *(undefined8 *)((int)in_EAX + 0x82);
  FUN_0040c924(unaff_ESI + 0x23);
  FUN_0042a38b(unaff_ESI + 0x27,in_EAX + 0x27);
  return;
}

