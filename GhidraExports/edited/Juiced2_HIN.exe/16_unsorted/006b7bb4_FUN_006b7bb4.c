// FUN_006b7bb4 at 006b7bb4

void __cdecl FUN_006b7bb4(int *param_1,int *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int local_24 [4];
  int local_14 [4];
  
  if (param_3[2] != 1) {
    if (param_2[2] == 1) {
      iVar1 = FUN_006b3a5d(local_14);
      if (iVar1 == 0) {
        iVar1 = FUN_006b6d85(param_1,(int *)param_3,local_14);
        if ((iVar1 == 0) && (iVar1 = FUN_006b3a5d(local_24), iVar1 == 0)) {
          iVar1 = FUN_006b5c75(param_2,local_24);
          if (iVar1 == 0) {
            FUN_006b7bb4(local_14,local_24,param_3,param_4);
            FUN_006b38ef(local_14);
          }
          else {
            FUN_006b38ef(local_14);
          }
        }
        else {
          FUN_006b38ba(local_14);
        }
      }
    }
    else {
      iVar1 = FUN_006b39ae((int *)param_3);
      if (iVar1 == 0) {
        uVar2 = FUN_006b3d19((int *)param_3);
        iVar1 = uVar2 << 1;
      }
      if ((((int)*param_3 < 1) || ((*(byte *)param_3[3] & 1) == 0)) && (iVar1 == 0)) {
        FUN_006b7255(param_1,param_2,param_3,param_4);
      }
      else {
        FUN_006b76ed(param_1,param_2,(int *)param_3,param_4,iVar1);
      }
    }
  }
  return;
}

