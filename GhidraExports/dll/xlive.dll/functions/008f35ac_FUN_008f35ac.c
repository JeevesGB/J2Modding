// FUN_008f35ac at 008f35ac

undefined4 __thiscall FUN_008f35ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_008f0cd4(param_1);
  iVar2 = 0;
  do {
    iVar2 = FUN_008f1d72(iVar2);
    if (iVar2 == 0) {
      uVar1 = FUN_008f620d(param_2,param_3);
      goto LAB_008f3602;
    }
  } while ((((*(uint *)(iVar2 + 0x28) & 0x8000) == 0) || ((*(uint *)(iVar2 + 0x28) & 0x800) != 0))
          || (*(short *)(iVar2 + 0x6e) != (short)param_3));
  uVar1 = 0x2740;
LAB_008f3602:
  FUN_008f15a5();
  return uVar1;
}

