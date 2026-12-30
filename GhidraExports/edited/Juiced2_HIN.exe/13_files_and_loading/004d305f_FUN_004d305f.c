// FUN_004d305f at 004d305f

void FUN_004d305f(void)

{
  int *unaff_EDI;
  
  FUN_004e04f8();
  FUN_004e0556();
  unaff_EDI[10] = unaff_EDI[9];
  unaff_EDI[0xe] = unaff_EDI[0xd];
  FUN_004dff79();
  FUN_004dff79();
  if (unaff_EDI[0xd] != 0) {
    FUN_0056e3b0(unaff_EDI[0xd]);
  }
  if (unaff_EDI[9] != 0) {
    FUN_0056e3b0(unaff_EDI[9]);
  }
  FUN_004dff43();
  FUN_004e0556();
  if (unaff_EDI[3] != 0) {
    FUN_0056e3b0(unaff_EDI[3]);
  }
  FUN_004e04f8();
  if (*unaff_EDI != 0) {
    FUN_0056e3b0(*unaff_EDI);
  }
  return;
}

