// FUN_004f386a at 004f386a

void FUN_004f386a(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_0056e3b0(unaff_ESI[1]);
  }
  if (unaff_ESI[2] != 0) {
    FUN_0056e3b0(unaff_ESI[2]);
  }
  if (unaff_ESI[3] != 0) {
    FUN_0056e3b0(unaff_ESI[3]);
  }
  if (unaff_ESI[4] != 0) {
    FUN_0056e3b0(unaff_ESI[4]);
  }
  if (unaff_ESI[0x45] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x45] = 0;
  }
  if (unaff_ESI[0x44] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x44] = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056f0d0();
    *unaff_ESI = 0;
  }
  return;
}

