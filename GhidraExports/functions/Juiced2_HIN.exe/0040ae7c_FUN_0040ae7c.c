// FUN_0040ae7c at 0040ae7c

void FUN_0040ae7c(undefined4 *param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int local_10;
  int local_c;
  char local_5;
  
  local_c = 0;
  param_1[1] = in_EAX;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_10,"Markers\\Tweakable_Markers.txt",0);
  piVar1 = (int *)FUN_0042a213();
  local_5 = *piVar1 == 0;
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    iVar2 = FUN_00637a30(&local_c,param_1,(int *)&param_1);
    if (iVar2 == 0) {
      FUN_004320d2();
    }
    iVar2 = (**(code **)*param_1)(0);
    if (iVar2 == 0) {
      FUN_004320d2();
    }
    FUN_0056f0d0();
  }
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

