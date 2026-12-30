// FUN_006a94f9 at 006a94f9

undefined4 FUN_006a94f9(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00796ba0 == (void *)0x0) {
    return 0;
  }
  bVar1 = FUN_006abe42((int)DAT_00796ba0 + 0x48);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    piVar2 = (int *)FUN_006aba5c();
    if (*piVar2 == 0) {
      piVar2 = (int *)FUN_006aba5c();
      FUN_006abd2a(piVar2);
    }
    if (DAT_00796bd4 == 0) {
      iVar3 = FUN_006a8a41();
      if (iVar3 == 5) {
        *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 8;
      }
      else if ((iVar3 < 7) || (8 < iVar3)) {
        *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 10;
      }
    }
    else {
      iVar3 = FUN_006a8c5f(DAT_00796ba0);
      if (iVar3 != 0) {
        FUN_006a8728(DAT_00796ba0,iVar3);
        FUN_006abe55((int)DAT_00796ba0 + 0x48);
        return 0;
      }
      *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 0xb;
    }
    FUN_006abe55((int)DAT_00796ba0 + 0x48);
    iVar3 = FUN_006aba5c();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_006aba5c();
      return *puVar4;
    }
  }
  return 0;
}

