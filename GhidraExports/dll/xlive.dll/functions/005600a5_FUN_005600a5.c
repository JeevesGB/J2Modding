// FUN_005600a5 at 005600a5

int FUN_005600a5(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0x18;
  iVar1 = FUN_0055f873(param_1,param_2,&local_8,&DAT_00406928,0x13,param_3);
  if (0 < iVar1) {
    iVar1 = *(int *)(param_3 + 8);
  }
  return iVar1;
}

