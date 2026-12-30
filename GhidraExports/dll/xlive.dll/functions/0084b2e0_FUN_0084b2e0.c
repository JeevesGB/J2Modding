// FUN_0084b2e0 at 0084b2e0

int FUN_0084b2e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined1 local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a7c;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  FUN_0085d3bd(param_4,param_5);
  local_4 = 0;
  iVar2 = FUN_0084a251(local_20,0,&param_5);
  if (iVar2 < 0) {
    local_4 = 0xffffffff;
    FUN_0086256a(uVar1);
    ExceptionList = local_c;
    return iVar2;
  }
  if (param_5 < 0) {
    iVar2 = FUN_0084a9f0(param_1,param_2,param_3,param_5,param_7);
  }
  else {
    iVar2 = FUN_0084a9f0(param_1,param_2,param_3,local_20,param_7);
  }
  local_4 = 0xffffffff;
  FUN_0086256a(uVar1);
  ExceptionList = local_c;
  return iVar2;
}

