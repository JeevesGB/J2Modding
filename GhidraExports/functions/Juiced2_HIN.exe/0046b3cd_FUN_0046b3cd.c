// FUN_0046b3cd at 0046b3cd

void FUN_0046b3cd(int param_1)

{
  int in_EAX;
  char *pcVar1;
  int *unaff_EDI;
  
  *unaff_EDI = in_EAX;
  if (in_EAX != 0) {
    pcVar1 = FUN_00462bb4();
    FUN_0040cb25(pcVar1);
    if (*(int *)(*unaff_EDI + 0x70) != 0) {
      FUN_004010f2();
      FUN_0045eeec(unaff_EDI + 1);
    }
    if (*(int *)(*unaff_EDI + 0x18) != 0) {
      unaff_EDI[0x971] = unaff_EDI[0x971] | 1;
    }
    if (param_1 != 0) {
      FUN_0046bc4e((int)unaff_EDI);
    }
  }
  return;
}

