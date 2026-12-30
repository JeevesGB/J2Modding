// FUN_00992bd7 at 00992bd7

void FUN_00992bd7(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = 0;
  iVar1 = FUN_0050120e(param_1,local_210,0x104);
  if (((-1 < iVar1) && (iVar1 = FUN_00968326(local_210,&local_214,0), -1 < iVar1)) &&
     (iVar1 = FUN_00967c76(local_214,0,0,param_2), -1 < iVar1)) {
    iVar1 = FUN_00543057(0x20000000,*param_2,param_2 + 1);
    if (-1 < iVar1) {
      iVar1 = FUN_00967c76(local_214,param_2[1],*param_2,param_2);
    }
  }
  if (local_214 != 0) {
    FUN_00967cec(local_214);
  }
  if ((iVar1 < 0) && (param_2[1] != 0)) {
    FUN_005430c2(param_2[1]);
    param_2[1] = 0;
    *param_2 = 0;
  }
  FUN_0045228a();
  return;
}

