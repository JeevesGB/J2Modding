// FUN_006a8bf5 at 006a8bf5

undefined4 FUN_006a8bf5(void)

{
  void *pvVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  if (DAT_00796ba0 == 0) {
    return 0;
  }
  bVar2 = FUN_006abe42(DAT_00796ba0 + 0x48);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if ((((*(byte *)(DAT_00796ba0 + 0xb0) & 4) == 0) &&
      (((*(int *)(DAT_00796ba0 + 0x10) == 2 || (*(int *)(DAT_00796ba0 + 0x10) == 4)) &&
       (pvVar1 = *(void **)(DAT_00796ba0 + 0x118), pvVar1 != (void *)0x0)))) &&
     (*(int *)((int)pvVar1 + 0x10) == 2)) {
    FUN_006ac1d5(pvVar1);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_006abe55(DAT_00796ba0 + 0x48);
  return uVar3;
}

