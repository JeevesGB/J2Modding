// FUN_004c7dd8 at 004c7dd8

void FUN_004c7dd8(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  int iVar3;
  int *extraout_ECX;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  if (DAT_007a9548 != 0) {
    FUN_00581600(extraout_ECX);
    bVar1 = FUN_004c6e30();
    if ((CONCAT31(extraout_var,bVar1) != 0) && (DAT_00799090 == 0)) {
      if (DAT_0079880c == 4) {
        FUN_004c7390();
        iVar2 = FUN_0057bb80(&DAT_007a9270);
        iVar3 = DAT_007a92f8;
        if (iVar2 != 0) {
          for (; iVar3 != DAT_007a92fc; iVar3 = iVar3 + 0xb8) {
            FUN_004c6fea((uint)*(ushort *)(iVar3 + 4));
          }
        }
        FUN_004c75d4();
        FUN_004c767a();
        FUN_004c7567();
      }
      bVar1 = FUN_004c6e86();
      if ((CONCAT31(extraout_var_00,bVar1) != 0) &&
         (iVar3 = FUN_0057bb80(&DAT_007a9288), iVar3 != 0)) {
        FUN_004c4659();
      }
      FUN_004c77fd();
    }
  }
  FUN_004caed7();
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

