// FUN_0092861a at 0092861a

undefined4 __thiscall
FUN_0092861a(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  undefined1 local_58 [24];
  int local_40;
  int local_3c;
  undefined4 local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)(**(code **)(*param_2 + 8))(param_2);
  (**(code **)(*param_5 + 0x44))(param_5,0,local_58);
  piVar1 = local_8;
  fStack_20 = (float)local_40;
  if (local_40 < 0) {
    fStack_20 = fStack_20 + 4.2949673e+09;
  }
  fStack_20 = 1.0 / fStack_20;
  fStack_24 = (float)local_3c;
  if (local_3c < 0) {
    fStack_24 = fStack_24 + 4.2949673e+09;
  }
  fStack_24 = 1.0 / fStack_24;
  local_28 = 0;
  uStack_1c = 0;
  local_18 = 0;
  fStack_34 = -fStack_24;
  fStack_30 = -fStack_20;
  local_c = 0;
  local_38 = 0;
  uStack_2c = 0;
  local_14 = fStack_34;
  local_10 = fStack_30;
  (**(code **)(*local_8 + 0x1b4))(local_8,*(undefined4 *)(param_1 + 0x24),&local_28,1);
  (**(code **)(*piVar1 + 0x1b4))(piVar1,*(undefined4 *)(param_1 + 0x28),&local_38,1);
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*piVar1 + 0x170))(piVar1,*(int *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*piVar1 + 0x1ac))(piVar1,*(int *)(param_1 + 0x14));
  }
  return 0;
}

