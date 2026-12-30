// FUN_0088847e at 0088847e

undefined4 __thiscall FUN_0088847e(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2cd8) == 0) {
    if (*(int *)(param_1 + 0x2cdc) == 0) {
      if (*(int *)(param_1 + 0x2ce0) == 0) {
        if (*(int *)(param_1 + 0x2ce4) == 0) {
          if ((*(int *)(param_1 + 0x2ce8) != 0) && ((*param_2 == 0 || (*param_2 == -1)))) {
            *(int *)(param_1 + 0x2ce8) = 0;
            FUN_0087e109(0xfd);
          }
        }
        else {
          if (*param_2 == 0) {
            FUN_00880b60(param_1 + 0x54,0);
            FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),1);
          }
          *(undefined4 *)(param_1 + 0x2ce4) = 0;
        }
      }
      else {
        if (*param_2 == 0) {
          iVar1 = *(int *)(param_1 + 0x2ccc);
          if (iVar1 == 5) {
            FUN_00880b60(param_1 + 0x54,1);
          }
          else if (iVar1 == 8) {
            FUN_0088139d(param_1 + 0x54,0,1);
          }
          else if (iVar1 == 0xb) {
            FUN_00880d4a(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),1);
          }
        }
        *(undefined4 *)(param_1 + 0x2ce0) = 0;
      }
    }
    else {
      *(int *)(param_1 + 0x2cdc) = 0;
    }
    goto LAB_00888593;
  }
  if (*param_2 == 0) {
    iVar1 = FUN_00887b48();
    if ((iVar1 != 0) && (iVar1 != 0x3e5)) goto LAB_008884ac;
  }
  else {
LAB_008884ac:
    FUN_0087d02c(1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
  }
  *(undefined4 *)(param_1 + 0x2cd8) = 0;
LAB_00888593:
  *param_3 = 1;
  return 0;
}

