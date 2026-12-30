// FUN_0087740c at 0087740c

undefined4 __thiscall FUN_0087740c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00875ebc();
  if (param_2 != 0) {
    iVar2 = FUN_00879162(param_2);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) == 3)) || (param_2 == *(int *)(param_1 + 0x78))) {
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 1;
    }
  }
  return 0;
}

