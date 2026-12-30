// FUN_009ba270 at 009ba270

void __thiscall FUN_009ba270(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  param_1[2] = 0;
  iVar2 = *param_1;
  local_8 = param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_009ba15f(param_2,iVar2,&local_c,&local_10,&local_14);
    if (local_c != 0) {
      if (param_3[1] == 0) {
        *param_3 = local_c;
      }
      else {
        *(int *)(param_3[1] + 4) = local_c;
      }
      param_3[1] = local_c;
      *(undefined4 *)(local_c + 4) = 0;
    }
    if (local_10 != 0) {
      if (param_4[1] == 0) {
        *param_4 = local_10;
      }
      else {
        *(int *)(param_4[1] + 4) = local_10;
      }
      param_4[1] = local_10;
      *(undefined4 *)(local_10 + 4) = 0;
    }
    if (local_14 != 0) {
      *local_8 = local_14;
      local_8 = (int *)(local_14 + 4);
    }
    *local_8 = iVar1;
    iVar2 = iVar1;
  }
  if (*param_1 == 0) {
    param_1[1] = 0;
  }
  return;
}

