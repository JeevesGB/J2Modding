// FUN_004f83a8 at 004f83a8

void FUN_004f83a8(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[0x15] = unaff_ESI[0x14];
  FUN_004f9e80((int)unaff_ESI);
  *unaff_ESI = 0;
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  if (*(int *)(DAT_007992a8 + 0x1c) == 0) {
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
  }
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
    FUN_004f864b();
  }
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    FUN_004f864b();
    FUN_004f864b();
  }
  iVar1 = FUN_00516b31(-1);
  if (*(int *)(iVar1 + 0x960) == 0) {
    FUN_004f864b();
    FUN_004f864b();
  }
  else {
    FUN_004f864b();
  }
  FUN_004f864b();
  iVar1 = *(int *)(DAT_007992a8 + 0x18);
  if ((((iVar1 == 8) || (iVar1 == 9)) || (iVar1 == 3)) ||
     (((iVar1 == 4 || (iVar1 == 5)) || ((iVar1 == 6 || (iVar1 == 7)))))) {
    FUN_004f864b();
    FUN_004f864b();
  }
  iVar1 = *(int *)(DAT_007992a8 + 0x18);
  if ((((iVar1 == 0xb) || (iVar1 == 9)) ||
      ((iVar1 == 0x10 ||
       ((((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 4)) || ((iVar1 == 3 || (iVar1 == 8)))))))) ||
     ((iVar1 == 0xf || (iVar1 == 5)))) {
    FUN_004f864b();
  }
  FUN_004f9f2a((int)unaff_ESI);
  return;
}

