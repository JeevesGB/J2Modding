// FUN_0061e7c0 at 0061e7c0

int * FUN_0061e7c0(int *param_1,int *param_2,int *param_3,void *param_4,int *param_5)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int local_c [2];
  
  *param_1 = 0;
  piVar2 = (int *)FUN_0061e740(param_2);
  iVar1 = *piVar2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + iVar1 + 8));
    }
    iVar1 = *param_1;
    *param_1 = *piVar2;
    if (iVar1 != 0) {
      FUN_0056cd30();
    }
  }
  FUN_005cd5e0(local_c);
  if (in_EAX == 0x10000001) {
    *(undefined4 *)(*param_1 + 0x28) = 0x80;
    FUN_0061d330();
  }
  FUN_0061e4b0(param_4,param_3,param_4,param_5);
  return param_1;
}

