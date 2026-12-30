// FUN_004f9dc2 at 004f9dc2

void FUN_004f9dc2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  int local_c;
  char local_5;
  
  param_1[0x1a] = 0;
  local_c = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_10,param_2,0);
  piVar2 = (int *)FUN_0042a213();
  local_5 = *piVar2 == 0;
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  if (local_5 != '\0') {
    FUN_004320d2();
  }
  puVar1 = param_1;
  iVar3 = FUN_00637a30(&local_c,param_1,(int *)&param_1);
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  iVar3 = (**(code **)*param_1)(0);
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  puVar1[0x1a] = 0;
  FUN_0056f0d0();
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

