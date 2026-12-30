// FUN_004d256c at 004d256c

undefined4 FUN_004d256c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_006748a0();
  FUN_00674870();
  if ((iVar1 == 0) || ((*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40)) / 0xec == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_00674840(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x148,param_1
                );
    FUN_004d1f59(1);
    uVar2 = 1;
  }
  return uVar2;
}

