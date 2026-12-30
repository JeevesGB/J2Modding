// FUN_00967d19 at 00967d19

int FUN_00967d19(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  *param_2 = 0;
  local_8 = 0;
  *param_3 = 0;
  iVar1 = FUN_00967cc9(param_1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00967c76(param_1,0,0,&local_8), -1 < iVar1)) {
    iVar2 = FUN_00936e15(local_8);
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00967c76(param_1,iVar2,local_8,param_3);
      if (-1 < iVar1) {
        *param_2 = iVar2;
        return iVar1;
      }
    }
    if (iVar2 != 0) {
      FUN_00936e40(iVar2);
    }
  }
  return iVar1;
}

