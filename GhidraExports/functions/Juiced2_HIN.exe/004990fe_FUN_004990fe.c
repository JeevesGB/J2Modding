// FUN_004990fe at 004990fe

void FUN_004990fe(void)

{
  uint uVar1;
  int *unaff_EDI;
  
  uVar1 = 0;
  if (unaff_EDI[1] != 0) {
    do {
      FUN_00499328();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)unaff_EDI[1]);
  }
  if (*unaff_EDI == 0) {
    return;
  }
  FUN_0056e3b0(*unaff_EDI);
  return;
}

