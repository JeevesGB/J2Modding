// FUN_0078194a at 0078194a

undefined4 FUN_0078194a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00765e7c(*(undefined4 *)(param_1 + 4));
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00765e8b(*(undefined4 *)(param_1 + 4),iVar3);
      iVar1 = FUN_0076d12c(*puVar2,param_2);
      if (iVar1 == 0) {
        return puVar2[1];
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(*(undefined4 *)(param_1 + 4));
    } while (iVar3 < iVar1);
  }
  return 0;
}

