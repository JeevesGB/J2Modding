// FUN_005d1f40 at 005d1f40

void FUN_005d1f40(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_007a0ce0;
  for (iVar1 = DAT_007a0ce0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
    FUN_005d1f90(iVar1,param_1);
    iVar1 = *piVar2;
    piVar2 = (int *)(iVar1 + 0x34);
  }
  FUN_004320d2();
  return;
}

