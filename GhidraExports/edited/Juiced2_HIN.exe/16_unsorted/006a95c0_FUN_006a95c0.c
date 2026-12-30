// FUN_006a95c0 at 006a95c0

undefined4 __cdecl FUN_006a95c0(char *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  void *this;
  undefined4 uVar3;
  
  if (DAT_00796ba0 == (void *)0x0) {
    return 0;
  }
  bVar1 = FUN_006abe42((int)DAT_00796ba0 + 0x48);
  uVar3 = 0;
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_006a9ef1(param_1);
    uVar3 = 0;
    if (iVar2 == 0) {
      FUN_006a9f13((int)DAT_00796ba0,-0xc2);
    }
    else {
      this = (void *)FUN_006aba5c();
      FUN_006aba78(this,param_1);
      if (DAT_00796bd4 == 0) {
        iVar2 = FUN_006a8a41();
        if (iVar2 == 5) {
          *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 8;
        }
        else if ((iVar2 < 7) || (8 < iVar2)) {
          *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 10;
        }
        FUN_006abe55((int)DAT_00796ba0 + 0x48);
        return 1;
      }
      iVar2 = FUN_006a8c5f(DAT_00796ba0);
      if (iVar2 == 0) {
        *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 0xc;
        uVar3 = 1;
      }
      else {
        FUN_006a8728(DAT_00796ba0,iVar2);
      }
    }
    FUN_006abe55((int)DAT_00796ba0 + 0x48);
  }
  return uVar3;
}

