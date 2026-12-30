// FUN_0056f650 at 0056f650

void FUN_0056f650(undefined4 *param_1)

{
  int in_EAX;
  int unaff_ESI;
  
  FUN_0057bc20(unaff_ESI);
  if (in_EAX == -3) {
    if (unaff_ESI == 1) {
      Ordinal_5277(*param_1,0x800a,0);
      return;
    }
    Ordinal_5277(*param_1,0x800a,1);
    return;
  }
  if (in_EAX != -2) {
    if (in_EAX != -1) {
      Ordinal_5277(*param_1,in_EAX,unaff_ESI);
      return;
    }
    Ordinal_5277(*param_1,0x8001,unaff_ESI);
    return;
  }
  Ordinal_5277(*param_1,0x800b,unaff_ESI);
  return;
}

