// FUN_0051dacb at 0051dacb

void FUN_0051dacb(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  puVar1 = param_1;
  iVar3 = DAT_007a08e8;
  local_8 = 0;
  param_1[0x11] = 4;
  (**(code **)**(undefined4 **)(iVar3 + 0x28))(&local_c,param_2,0);
  piVar2 = (int *)FUN_0042a213();
  param_1 = (undefined4 *)CONCAT13(*piVar2 == 0,param_1._0_3_);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (param_1._3_1_ != '\0') {
    FUN_004320d2();
  }
  iVar3 = FUN_00637a30(&local_8,puVar1,(int *)&param_1);
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  iVar3 = (**(code **)*param_1)(0);
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  FUN_0056f0d0();
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return;
}

