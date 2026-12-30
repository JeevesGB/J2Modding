// FUN_00539128 at 00539128

void FUN_00539128(undefined4 param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290 [2];
  undefined1 local_288 [640];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_288,0,0x280);
  local_290[0] = param_1;
  memcpy_s(local_288,0x278,param_2,0x278);
  uStack_294 = 0;
  local_298 = 0x4000004;
  iVar1 = FUN_0053855f(0xfe,0x26004,param_3,local_290,0x288,&local_298);
  if ((-1 < iVar1) && (param_3 == 0)) {
    GetLastError();
  }
  FUN_0045228a();
  return;
}

