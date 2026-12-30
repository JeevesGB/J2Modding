// FUN_004e000a at 004e000a

void FUN_004e000a(void)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = unaff_EDI[1];
  FUN_0040c924(unaff_ESI + 2);
  FUN_0040c924(unaff_ESI + 6);
  return;
}

