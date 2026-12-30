// FUN_005600d9 at 005600d9

int FUN_005600d9(int *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_8;
  
  iVar1 = param_1[1];
  uVar2 = *param_2;
  uVar6 = 0;
  iVar4 = 0;
  if (*param_1 != 0) {
    iVar5 = FUN_0055f805(iVar1,*param_1,&local_8,&param_1);
    iVar3 = param_4;
    iVar4 = param_3;
    if (iVar5 < 1) {
      iVar4 = -1;
    }
    else {
      for (; (local_8 != 0 && (uVar6 < uVar2)); uVar6 = uVar6 + 1) {
        iVar5 = FUN_0055fe84(param_1,local_8,iVar4);
        if (iVar5 < 1) {
          if (iVar5 == 0) {
            iVar5 = -1;
          }
          iVar4 = (iVar5 - (int)param_1) + iVar1;
          goto LAB_0056015d;
        }
        if (iVar3 != 0) {
          *(int **)(iVar3 + 4 + uVar6 * 8) = param_1;
          *(int *)(iVar3 + uVar6 * 8) = iVar5;
        }
        param_1 = (int *)((int)param_1 + iVar5);
        local_8 = local_8 - iVar5;
        iVar4 = iVar4 + 0x78;
      }
      iVar4 = (int)param_1 - iVar1;
    }
  }
LAB_0056015d:
  *param_2 = uVar6;
  return iVar4;
}

