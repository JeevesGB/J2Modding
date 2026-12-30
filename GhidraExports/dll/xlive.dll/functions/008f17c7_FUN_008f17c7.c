// FUN_008f17c7 at 008f17c7

void FUN_008f17c7(undefined4 param_1,undefined4 *param_2,uint param_3,int param_4,undefined4 param_5
                 ,uint param_6)

{
  int iVar1;
  HANDLE pvVar2;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008f15b7(param_1,*(undefined4 *)(*(int *)(param_4 + 4) + 4),local_210,0x104);
  if (iVar1 == 0) {
    *param_2 = 0xffffffff;
  }
  else {
    pvVar2 = CreateFileW(local_210,param_3 & 0xc0000000,param_6 & 7,(LPSECURITY_ATTRIBUTES)0x0,3,
                         0x80,(HANDLE)0x0);
    *param_2 = pvVar2;
  }
  FUN_0045228a();
  return;
}

