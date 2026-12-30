// FUN_00402cac at 00402cac

int FUN_00402cac(void)

{
  int in_EAX;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 4 + in_EAX * 4) < 1) {
    FUN_004320d2();
  }
  return in_EAX * 0x44 + 0x4b4 + unaff_EDI;
}

