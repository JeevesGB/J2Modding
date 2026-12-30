// FUN_0046c1e1 at 0046c1e1

void FUN_0046c1e1(int param_1,undefined4 param_2)

{
  int *piVar1;
  int local_1c [3];
  int *local_10;
  undefined4 *local_c;
  char local_5;
  
  local_10 = (int *)0x0;
  local_1c[2] = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  local_c = (undefined4 *)0x0;
  if (local_1c[2] != 0) {
    FUN_0056f0c0();
    FUN_0044acb6();
  }
  local_5 = local_c == (undefined4 *)0x0;
  local_1c[1] = 0;
  FUN_0040c332(local_1c + 1);
  if (local_5 != '\0') {
    piVar1 = FUN_00638b50(local_1c);
    FUN_00639400((int *)*piVar1,local_1c + 1,"cardecals",0,2,3);
    FUN_0044acb6();
    FUN_0040c332(local_1c + 1);
    FUN_0040c332(local_1c);
  }
  (**(code **)*local_c)(local_1c,param_2,0);
  piVar1 = (int *)FUN_0042a213();
  local_5 = *piVar1 == 0;
  if (local_1c[0] != 0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    FUN_0045f614(param_1 + 4);
    piVar1 = local_10;
    if (local_10 != (int *)0x0) {
      FUN_0056f0c0();
    }
    FUN_00480fae(piVar1);
  }
  else {
    FUN_004320d2();
  }
  if (local_1c[2] != 0) {
    FUN_0056f0d0();
  }
  FUN_0040c332((int *)&local_c);
  if (local_10 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

