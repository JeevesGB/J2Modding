// FUN_004e1742 at 004e1742

void FUN_004e1742(int *param_1)

{
  int iVar1;
  undefined1 local_198 [400];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) &&
     (iVar1 = Ordinal_1(2,local_198), iVar1 == 0)) {
    FUN_004e3587(*param_1,param_1[1]);
  }
  FUN_0045228a();
  return;
}

