// FUN_00926bf4 at 00926bf4

int __thiscall
FUN_00926bf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,int param_8,int param_9,undefined4 param_10,int *param_11,
            int *param_12)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  void *local_18;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_c = param_1;
  FUN_00930440(param_11[1],&local_24);
  iVar2 = *param_11;
  *param_11 = 0;
  if (iVar2 == 0) {
    memset(local_18,0,local_20 * local_1c);
    local_8 = 0;
    if ((*(int *)(param_1 + 0x30) == 0) ||
       (FUN_009266d5(param_2,*(int *)(param_1 + 0x30),&local_8), local_8 == 0)) {
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x30);
    }
    FUN_0092660a(param_2,uVar3,param_9 << 3);
    iVar2 = *param_12;
    *param_12 = 0;
    if (iVar2 == 0) {
      local_34 = param_5;
      local_30 = param_6;
      local_2c = param_5 + param_7;
      local_28 = param_6 + param_8;
      piVar1 = (int *)FUN_008d7f3e(param_3);
      iVar2 = (**(code **)(*piVar1 + 0xf4))(param_4,local_14,&local_34);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_00926898();
      (**(code **)(*piVar1 + 0xf8))(param_4);
      FUN_008a95ca(param_11[1]);
      return 0;
    }
  }
  return -0x7fffbffb;
}

