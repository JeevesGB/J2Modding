// FUN_008f7c85 at 008f7c85

undefined4 __thiscall FUN_008f7c85(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  FUN_008f0cd4(param_1);
  iVar2 = FUN_008f6c69(param_3,&local_8);
  if (iVar2 != 0) {
    if (param_2 != local_8) {
      if (local_8 != 2) {
        FUN_008f15a5();
        return 3;
      }
      iVar3 = FUN_008f7031(iVar2);
      if (iVar3 == 0) goto LAB_008f7cd8;
    }
    bVar1 = *(byte *)(iVar2 + 2);
    if (bVar1 == 2) {
      uVar4 = 0;
      goto LAB_008f7cdb;
    }
    if ((2 < bVar1) && (bVar1 < 6)) {
      uVar4 = 1;
      goto LAB_008f7cdb;
    }
    if (5 < bVar1) {
      uVar4 = 2;
      goto LAB_008f7cdb;
    }
  }
LAB_008f7cd8:
  uVar4 = 3;
LAB_008f7cdb:
  FUN_008f15a5();
  return uVar4;
}

