// FUN_004c0ec9 at 004c0ec9

void FUN_004c0ec9(void)

{
  int *in_EAX;
  int *unaff_EDI;
  
  FUN_0049d580(unaff_EDI,in_EAX);
  unaff_EDI[0x100] = in_EAX[0x100];
  unaff_EDI[0x101] = in_EAX[0x101];
  unaff_EDI[0x102] = in_EAX[0x102];
  FUN_0047eeff();
  return;
}

