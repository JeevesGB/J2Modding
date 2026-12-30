// FUN_00926b1b at 00926b1b

undefined4 __thiscall
FUN_00926b1b(int param_1,undefined4 param_2,int *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_009266d5(param_2,*(undefined4 *)(param_1 + 0x2c),&local_1c);
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_009266d5(param_2,*(int *)(param_1 + 0x30),&local_18);
  }
  if (local_18 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  FUN_00926669(param_2,uVar2,&local_8,&local_c,&local_10,&local_14);
  iVar1 = *param_3;
  *param_3 = 0;
  if (iVar1 == 0) {
    if (param_4 != (float *)0x0) {
      *param_4 = (float)local_8 * 0.125;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = (float)local_c * 0.125;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = (float)local_10 * 0.125;
    }
    if (param_7 != (float *)0x0) {
      *param_7 = (float)local_14 * 0.125;
    }
    if ((local_1c == 0) && (local_18 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}

