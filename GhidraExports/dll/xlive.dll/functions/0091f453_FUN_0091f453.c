// FUN_0091f453 at 0091f453

int __thiscall FUN_0091f453(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  param_4 = (int *)0x0;
  (**(code **)(*(int *)param_1[0x53] + 0x50))((int *)param_1[0x53],param_2,&param_4);
  iVar2 = (**(code **)(*(int *)param_1[0x53] + 0x4c))((int *)param_1[0x53],param_2,param_3);
  if (iVar2 < 0) {
    if (param_4 == (int *)0x0) {
      return iVar2;
    }
    (**(code **)(*(int *)param_1[0x53] + 0x4c))((int *)param_1[0x53],param_2,param_4);
  }
  else {
    (**(code **)(*param_1 + 0x1c))();
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_4;
      return iVar2;
    }
  }
  (**(code **)(*param_4 + 8))(param_4);
  return iVar2;
}

