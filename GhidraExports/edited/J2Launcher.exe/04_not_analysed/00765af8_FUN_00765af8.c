// FUN_00765af8 at 00765af8

undefined4 FUN_00765af8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0076602c(*(int *)(param_1 + 0x1c),FUN_0076bd22);
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return 1;
    }
    iVar1 = FUN_00765f7b();
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00765e7c(param_2);
      if (0 < iVar1) {
        do {
          uVar2 = FUN_00765e8b(param_2,iVar4);
          iVar1 = FUN_0076cd85(uVar2);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = FUN_00765e2c(*(undefined4 *)(param_1 + 0x1c),iVar1);
          if (iVar3 == 0) {
            FUN_0076bd22(iVar1);
            return 0;
          }
          iVar4 = iVar4 + 1;
          iVar1 = FUN_00765e7c(param_2);
        } while (iVar4 < iVar1);
      }
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
      return 1;
    }
  }
  return 0;
}

