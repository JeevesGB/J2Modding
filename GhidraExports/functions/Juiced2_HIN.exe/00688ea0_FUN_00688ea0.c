// FUN_00688ea0 at 00688ea0

void FUN_00688ea0(void)

{
  int in_EAX;
  
  DAT_00768818 = DAT_00774e6c;
  if (in_EAX == 0) {
    DAT_00768818 = 0;
  }
  DAT_0076881c = in_EAX;
  if (in_EAX == 0) {
    DAT_00768814 = 0x44ed8000;
    return;
  }
  DAT_00768814 = DAT_007733b0;
  return;
}

