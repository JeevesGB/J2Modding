// FUN_0096ee71 at 0096ee71

int FUN_0096ee71(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = param_2;
  iVar1 = FUN_004f6877(param_1,param_2,&local_8);
  if ((-1 < iVar1) && (iVar2 = FUN_004f6877(param_1,iVar2 + 4,&param_2), -1 < iVar2)) {
    *param_3 = local_8;
    param_3[1] = param_2;
    return iVar2;
  }
  return -0x7feae6f4;
}

