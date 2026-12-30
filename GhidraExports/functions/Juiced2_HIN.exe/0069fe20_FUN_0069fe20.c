// FUN_0069fe20 at 0069fe20

int FUN_0069fe20(uint param_1,int *param_2,uint *param_3,uint *param_4,int *param_5,int *param_6,
                int param_7,undefined4 param_8,int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar2 = param_9;
  puVar1 = (undefined4 *)(param_9 + 0x20);
  param_9 = 0;
  puVar3 = (uint *)(*(code *)*puVar1)(4);
  if (puVar3 == (uint *)0x0) {
    return -4;
  }
  iVar4 = FUN_0069f890(param_2,param_1,0x101,0x715998,0x715a28,param_5,param_3,param_7,&param_8,
                       puVar3);
  if (iVar4 == 0) {
    if (*param_3 == 0) goto LAB_0069ff52;
    iVar4 = FUN_0069f890(param_2 + param_1,param_1,0,0x715aa8,0x715b20,param_6,param_4,param_7,
                         &param_8,puVar3);
    if (iVar4 == 0) {
      if ((*param_4 != 0) || (param_1 < 0x102)) {
        (**(code **)(iVar2 + 0x24))();
        return 0;
      }
LAB_0069ff25:
      *(char **)(iVar2 + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar4 == -3) {
        *(char **)(iVar2 + 0x18) = "oversubscribed distance tree";
        (**(code **)(iVar2 + 0x24))();
        return -3;
      }
      if (iVar4 != -5) {
        if (iVar4 == -4) goto LAB_0069ff5e;
        goto LAB_0069ff25;
      }
      *(char **)(iVar2 + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar4 == -3) {
      *(char **)(iVar2 + 0x18) = "oversubscribed literal/length tree";
      (**(code **)(iVar2 + 0x24))();
      return -3;
    }
    if (iVar4 == -4) goto LAB_0069ff5e;
LAB_0069ff52:
    *(char **)(iVar2 + 0x18) = "incomplete literal/length tree";
  }
  iVar4 = -3;
LAB_0069ff5e:
  (**(code **)(iVar2 + 0x24))();
  return iVar4;
}

