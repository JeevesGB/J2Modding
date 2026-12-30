// FUN_00539047 at 00539047

void FUN_00539047(undefined4 param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290 [2];
  undefined1 local_288 [640];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_290[0] = 0;
  memset(local_288,0,0x280);
  if ((param_2 != (void *)0x0) && (iVar1 = FUN_0055a983(param_2,1), iVar1 != 0)) {
    local_290[0] = param_1;
    memcpy_s(local_288,0x278,param_2,0x278);
    uStack_294 = 0;
    local_298 = 0x4000004;
    iVar1 = FUN_0053855f(0xfe,0x26003,param_3,local_290,0x288,&local_298);
    if ((-1 < iVar1) && (param_3 == 0)) {
      GetLastError();
    }
  }
  FUN_0045228a();
  return;
}

