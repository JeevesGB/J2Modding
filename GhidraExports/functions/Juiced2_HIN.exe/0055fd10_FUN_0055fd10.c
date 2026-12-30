// FUN_0055fd10 at 0055fd10

void FUN_0055fd10(void)

{
  int *this;
  undefined4 *unaff_EDI;
  
  this = unaff_EDI + 2;
  *unaff_EDI = 0;
  FUN_0060c250();
  if (unaff_EDI[3] != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    unaff_EDI[3] = 0;
  }
  unaff_EDI[1] = 0;
  return;
}

