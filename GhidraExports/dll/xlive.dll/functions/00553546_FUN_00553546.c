// FUN_00553546 at 00553546

void FUN_00553546(undefined4 param_1,undefined4 param_2,LPWSTR param_3,int *param_4)

{
  int iVar1;
  int local_20;
  CHAR local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00a71080 != 0) {
    local_20 = 0x11;
    iVar1 = FUN_00553238(param_1,param_2,local_1c,&local_20);
    if (iVar1 != 0) {
      MultiByteToWideChar(0,0,local_1c,-1,param_3,*param_4);
      *param_4 = local_20;
    }
  }
  FUN_0045228a();
  return;
}

