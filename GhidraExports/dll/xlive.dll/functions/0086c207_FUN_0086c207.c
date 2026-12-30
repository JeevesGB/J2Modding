// FUN_0086c207 at 0086c207

void FUN_0086c207(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0086c013(param_1,local_210,0x104);
  if (-1 < iVar1) {
    iVar1 = FUN_0097034e(&local_214);
    if (-1 < iVar1) {
      GetWebAuthUrlEx(local_214,0,local_210,&DAT_0043c5dc,L"id=MSM",param_2,param_3);
    }
  }
  FUN_0045228a();
  return;
}

