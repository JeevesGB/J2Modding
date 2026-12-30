// FUN_00403af6 at 00403af6

undefined4 FUN_00403af6(undefined4 param_1)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 uVar2;
  int local_10;
  int *local_c;
  char local_5;
  
  local_c = (int *)0x0;
  (*(code *)**(undefined4 **)*in_EAX)(&local_10,"sounddef.txt",0);
  piVar1 = (int *)FUN_0042a213();
  local_5 = *piVar1 == 0;
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      FUN_0056f0c0();
    }
    uVar2 = FUN_0052f020(param_1,piVar1);
    if (local_c != (int *)0x0) {
      FUN_0056f0d0();
    }
  }
  else {
    FUN_004320d2();
    if (local_c != (int *)0x0) {
      FUN_0056f0d0();
    }
    uVar2 = 0;
  }
  return uVar2;
}

