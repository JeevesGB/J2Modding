// FUN_004010a1 at 004010a1

void FUN_004010a1(void)

{
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  bool bVar1;
  
  bVar1 = DAT_007a0b9c == 0;
  *unaff_ESI = in_EAX;
  if (bVar1) {
    unaff_ESI[1] = 0;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)*in_EAX);
    unaff_ESI[1] = 1;
  }
  return;
}

