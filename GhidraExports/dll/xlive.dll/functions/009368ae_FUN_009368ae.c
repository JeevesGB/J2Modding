// FUN_009368ae at 009368ae

int FUN_009368ae(uint param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_9;
  local_c = 0;
  local_8 = (**(code **)(param_9 + 0x20))(*(undefined4 *)(param_9 + 0x28),0x120,4);
  if (local_8 == 0) {
    return -4;
  }
  iVar2 = FUN_00936462(param_3,param_1,0x101,&DAT_00457ea0,&DAT_00457f20,param_6,param_8,&local_c,
                       local_8);
  if (iVar2 == 0) {
    if (*param_4 == 0) goto LAB_009369a8;
    iVar2 = FUN_00936462(param_3 + param_1 * 4,param_2,0,&DAT_00457fa0,&DAT_00458018,param_7,param_8
                         ,&local_c,local_8);
    if (iVar2 == 0) {
      if ((*param_5 != 0) || (param_1 < 0x102)) {
        (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),local_8);
        return 0;
      }
LAB_0093698d:
      *(char **)(param_9 + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar2 == -3) {
        *(char **)(param_9 + 0x18) = "oversubscribed distance tree";
        goto LAB_009369b2;
      }
      if (iVar2 != -5) {
        if (iVar2 == -4) goto LAB_009369b2;
        goto LAB_0093698d;
      }
      *(char **)(param_9 + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_9 + 0x18) = "oversubscribed literal/length tree";
      goto LAB_009369b2;
    }
    if (iVar2 == -4) goto LAB_009369b2;
LAB_009369a8:
    *(char **)(param_9 + 0x18) = "incomplete literal/length tree";
  }
  iVar2 = -3;
LAB_009369b2:
  param_9 = iVar2;
  (**(code **)(iVar1 + 0x24))(*(undefined4 *)(iVar1 + 0x28),local_8);
  return param_9;
}

