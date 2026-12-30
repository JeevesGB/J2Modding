// FUN_008f355e at 008f355e

undefined4 FUN_008f355e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = FUN_008f1d72(iVar2);
    if (iVar2 == 0) {
      uVar1 = FUN_008f771a(param_1,param_2);
      return uVar1;
    }
  } while ((((*(uint *)(iVar2 + 0x28) & 0x8000) == 0) || ((*(uint *)(iVar2 + 0x28) & 0x800) != 0))
          || (*(short *)(iVar2 + 0x6e) != (short)param_2));
  return 0x2740;
}

