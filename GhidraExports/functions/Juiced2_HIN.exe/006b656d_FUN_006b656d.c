// FUN_006b656d at 006b656d

int __cdecl FUN_006b656d(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_14 [4];
  
  iVar1 = FUN_006b3a5d(local_14);
  if (iVar1 == 0) {
    uVar2 = FUN_006b3988(param_2);
    iVar1 = FUN_006b5c98(param_1,uVar2,local_14,param_1);
    while (iVar1 == 0) {
      if (param_3 != 1) {
        iVar1 = FUN_006b3c6e(local_14,param_3,(uint *)local_14);
        if (iVar1 != 0) break;
      }
      iVar1 = FUN_006b3e07(param_1,local_14,param_1);
      if (iVar1 != 0) break;
      iVar3 = FUN_006b3930(param_1,param_2);
      if (iVar3 == -1) break;
      FUN_006b402a(param_1,param_2,param_1);
      iVar1 = FUN_006b5c98(param_1,uVar2,local_14,param_1);
    }
    FUN_006b38ba(local_14);
  }
  return iVar1;
}

