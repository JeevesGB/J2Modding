// FUN_00560174 at 00560174

int FUN_00560174(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  iVar1 = param_1[1];
  uVar2 = *param_2;
  uVar5 = 0;
  local_8 = 0;
  if (*param_1 != 0) {
    iVar4 = FUN_0055f805(iVar1,*param_1,&param_1,&local_8);
    iVar3 = param_3;
    if (iVar4 < 1) {
      local_8 = -1;
    }
    else {
      for (; (param_1 != (int *)0x0 && (uVar5 < uVar2)); uVar5 = uVar5 + 1) {
        param_3 = 4;
        iVar4 = FUN_0055f873(local_8,param_1,&param_3,&DAT_00406a48,5,iVar3);
        if (iVar4 < 1) {
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          local_8 = (iVar4 - local_8) + iVar1;
          goto LAB_005601f6;
        }
        local_8 = local_8 + *(int *)(iVar3 + 8);
        param_1 = (int *)((int)param_1 - *(int *)(iVar3 + 8));
        iVar3 = iVar3 + 0x28;
      }
      local_8 = local_8 - iVar1;
    }
  }
LAB_005601f6:
  *param_2 = uVar5;
  return local_8;
}

