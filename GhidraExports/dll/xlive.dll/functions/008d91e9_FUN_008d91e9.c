// FUN_008d91e9 at 008d91e9

int __fastcall FUN_008d91e9(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  local_c = FUN_0098387d();
  if (local_c == 0) {
    return 0;
  }
  if (local_c < 0) {
    iVar2 = (**(code **)(*param_1 + 0x38))(local_c);
    return iVar2;
  }
  iVar2 = FUN_00982f98(local_14,&local_8);
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_00982f15(&local_10);
  FUN_008d7d80(param_1,local_8);
  if (local_8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009827ee(local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = param_1[2];
    if ((*(byte *)(iVar2 + 0xc) & 4) != 0) goto LAB_008d92b3;
    iVar1 = *(int *)(iVar2 + 0x3c);
    iVar2 = *(int *)(iVar2 + 0x40);
    iVar3 = FUN_009846b5();
    if ((iVar3 != -0x7fe7dfff) && (iVar3 < 0)) {
      return iVar3;
    }
    FUN_008d7e0f((*(int *)(param_1[2] + 0x40) - *(int *)(param_1[2] + 0x3c)) + (iVar1 - iVar2),0);
    iVar2 = extraout_EDX;
  }
  if (iVar2 == -0x7fe7dfff) {
    if (local_10 != 0) {
      iVar2 = FUN_008d7e3f();
      return iVar2;
    }
    if ((*(int *)param_1[2] == 0x503) && (param_1[0x5ca] < 0)) {
      iVar2 = (**(code **)(*param_1 + 0x2c))(param_1[0x5ca]);
      return iVar2;
    }
    return -0x7feaffeb;
  }
LAB_008d92b3:
  iVar2 = (**(code **)(*param_1 + 0x2c))(local_c);
  return iVar2;
}

