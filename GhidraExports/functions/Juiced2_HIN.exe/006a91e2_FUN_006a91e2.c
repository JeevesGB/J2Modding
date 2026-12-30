// FUN_006a91e2 at 006a91e2

undefined4 __cdecl FUN_006a91e2(int param_1,LPVOID param_2)

{
  byte bVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (DAT_00796ba0 == (void *)0x0) {
    return 0;
  }
  bVar2 = FUN_006abe42((int)DAT_00796ba0 + 0x48);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (*(int *)((int)DAT_00796ba0 + 0x10) == 4) {
      iVar5 = -200;
    }
    else {
      FUN_006ab29f(0x1e,0);
      bVar1 = *(byte *)((int)DAT_00796ba0 + 0xb0);
      *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 4;
      if ((bVar1 & 1) == 0) {
        FUN_006a8bf5();
        uVar3 = FUN_006a8c5f(DAT_00796ba0);
        *(undefined4 *)((int)DAT_00796ba0 + 4) = uVar3;
        if (*(int *)((int)DAT_00796ba0 + 4) != 0) {
          FUN_006a8728(DAT_00796ba0,*(int *)((int)DAT_00796ba0 + 4));
        }
      }
      if (DAT_00796c70 != 0) {
        FUN_006aad07(DAT_00796c70);
      }
      if (DAT_00796c74 != 0) {
        FUN_006ab77c(DAT_00796c74);
      }
      if ((bVar1 & 1) != 0) {
        FUN_006abe55((int)DAT_00796ba0 + 0x48);
        uVar3 = FUN_006a8799();
        return uVar3;
      }
      if (param_1 != 0) {
        FUN_006a9137((uint)param_2);
        return 1;
      }
      puVar4 = _malloc(0x18);
      if (puVar4 == (undefined4 *)0x0) {
        DAT_00796ba4 = (undefined4 *)0x0;
      }
      else {
        DAT_00796ba4 = FUN_006ad060(puVar4);
      }
      if (DAT_00796ba4 != (undefined4 *)0x0) {
        FUN_006ad095(DAT_00796ba4,FUN_006a9137,param_2);
        FUN_006abe55((int)DAT_00796ba0 + 0x48);
        return 1;
      }
      iVar5 = -99;
      DAT_00796ba4 = (undefined4 *)0x0;
    }
    FUN_006a9f13((int)DAT_00796ba0,iVar5);
    FUN_006abe55((int)DAT_00796ba0 + 0x48);
  }
  return 0;
}

