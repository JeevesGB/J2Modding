// FUN_0069fd70 at 0069fd70

int FUN_0069fd70(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *unaff_retaddr;
  
  iVar2 = param_5;
  puVar1 = (undefined4 *)(param_5 + 0x20);
  param_5 = 0;
  puVar3 = (uint *)(*(code *)*puVar1)(4);
  if (puVar3 == (uint *)0x0) {
    return -4;
  }
  iVar4 = FUN_0069f890(unaff_retaddr,0x13,0x13,0,0,param_2,(uint *)param_2,param_3,&param_4,puVar3);
  if (iVar4 == -3) {
    *(char **)(iVar2 + 0x18) = "oversubscribed dynamic bit lengths tree";
    (**(code **)(iVar2 + 0x24))();
    return -3;
  }
  if ((iVar4 == -5) || (*param_2 == 0)) {
    *(char **)(iVar2 + 0x18) = "incomplete dynamic bit lengths tree";
    iVar4 = -3;
  }
  (**(code **)(iVar2 + 0x24))();
  return iVar4;
}

