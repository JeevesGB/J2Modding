// FUN_0098281a at 0098281a

void __thiscall FUN_0098281a(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[3] - (param_1[3] & 7U);
  iVar1 = param_1[2];
  iVar2 = param_1[1];
  memmove((void *)*param_1,(void *)(iVar3 + *param_1),iVar1 - iVar3);
  param_1[2] = param_1[2] - iVar3;
  param_1[3] = param_1[3] & 7;
  *param_2 = *param_1 + param_1[2];
  *param_3 = iVar2 - (iVar1 - iVar3);
  return;
}

