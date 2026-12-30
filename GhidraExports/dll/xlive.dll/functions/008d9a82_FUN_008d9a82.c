// FUN_008d9a82 at 008d9a82

void FUN_008d9a82(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,void *param_5
                 ,size_t param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 int *param_14)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_005382d7(0xfc,0x58004,&local_8,0);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  memset(param_5,0,param_6);
  iVar1 = FUN_0098487d(param_2,&DAT_00ab8348,param_3,param_4,param_5,param_6,param_13,local_8,
                       param_9,param_10,param_11,param_12,param_7,param_8,0);
  if (-1 < iVar1) {
    *(int *)((int)param_5 + 0x1f8c) = param_1;
    iVar1 = FUN_008d981f((int)param_5 + 8000,*(undefined4 *)((int)param_5 + 0x1f44),
                         *(undefined4 *)(param_1 + 0xc));
    if (-1 < iVar1) {
      *param_14 = (int)param_5 + 8000;
    }
  }
  return;
}

