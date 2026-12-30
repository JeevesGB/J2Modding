// FUN_0099df3b at 0099df3b

int __thiscall FUN_0099df3b(int *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *local_8;
  
  local_8 = param_1;
  cVar3 = FUN_0099dc6d(param_2,&local_8,&param_2);
  piVar2 = param_3;
  if (cVar3 == '\0') {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    iVar4 = (**(code **)(*(int *)*param_1 + 0x10))
                      (((int *)*param_1)[2] + (int)local_8,param_2,param_3,param_4);
    if (-1 < iVar4) {
      return iVar4;
    }
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(iVar1);
    *piVar2 = 0;
    *param_4 = 0;
  }
  return iVar4;
}

