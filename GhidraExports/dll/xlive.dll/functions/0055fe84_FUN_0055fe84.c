// FUN_0055fe84 at 0055fe84

int FUN_0055fe84(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0x14;
  iVar1 = FUN_0055f873(param_1,param_2,&local_8,&DAT_00406790,0xf,param_3);
  if (0 < iVar1) {
    iVar1 = *(int *)(param_3 + 8);
    if (*(int *)(param_3 + 0x60) != 0) {
      *(int *)(param_3 + 100) = *(int *)(param_3 + 100) + 1;
      *(int *)(param_3 + 0x60) = *(int *)(param_3 + 0x60) + -1;
    }
    if (*(int *)(param_3 + 0x68) != 0) {
      *(int *)(param_3 + 0x6c) = *(int *)(param_3 + 0x6c) + 1;
      *(int *)(param_3 + 0x68) = *(int *)(param_3 + 0x68) + -1;
    }
  }
  return iVar1;
}

