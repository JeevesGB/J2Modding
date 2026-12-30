// FUN_006b6442 at 006b6442

int __cdecl FUN_006b6442(int *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_18 [4];
  int local_8;
  
  uVar1 = *param_2;
  iVar2 = FUN_006b4a4f((int *)local_18,param_1);
  if (iVar2 == 0) {
    FUN_006b4ce6((int *)local_18,uVar1 - 1);
    if (uVar1 < 0x8000001) {
      iVar2 = FUN_006b5b48((int *)local_18,param_3,(int *)local_18,uVar1 - 1);
    }
    else {
      iVar2 = FUN_006b63ad((int *)local_18,param_3,(int *)local_18);
    }
    if (iVar2 == 0) {
      local_8 = uVar1 + 1;
      FUN_006b4ce6((int *)local_18,local_8);
      iVar2 = FUN_006b4a6d(param_1,(uVar1 + 1) * 0x1c,param_1);
      if (iVar2 == 0) {
        iVar2 = FUN_006b5a24((int *)local_18,(int *)param_2,(int *)local_18,local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_006b4d60(param_1,(int *)local_18,param_1);
          if (iVar2 == 0) {
            iVar3 = FUN_006b390e(param_1,0);
            if (iVar3 != -1) goto LAB_006b654e;
            FUN_006b4d38(local_18,1);
            iVar2 = FUN_006b3b21((int *)local_18,local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_006b4723(param_1,(int *)local_18,param_1);
              while (iVar2 == 0) {
LAB_006b654e:
                iVar3 = FUN_006b4779(param_1,(int *)param_2);
                if (iVar3 == -1) break;
                iVar2 = FUN_006b402a(param_1,(int *)param_2,param_1);
              }
            }
          }
        }
      }
    }
    FUN_006b38ba((int *)local_18);
  }
  return iVar2;
}

