// FUN_0097f3a0 at 0097f3a0

void FUN_0097f3a0(int *param_1)

{
  int iVar1;
  undefined1 local_198 [400];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) &&
     (iVar1 = FUN_004d4bb6(2,local_198), iVar1 == 0)) {
    FUN_004e3587(*param_1,param_1[1]);
  }
  FUN_0045228a();
  return;
}

