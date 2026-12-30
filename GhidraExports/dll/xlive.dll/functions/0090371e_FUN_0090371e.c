// FUN_0090371e at 0090371e

void FUN_0090371e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_1f4 [416];
  undefined4 local_54;
  undefined2 uStack_50;
  undefined2 local_4e;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    iVar1 = FUN_009026aa(0);
    if (iVar1 == 0) goto LAB_0090378b;
  }
  FUN_009036de(param_1,local_1f4);
  FUN_009026aa(local_1f4);
  if (param_3 != 0) {
    local_54 = 0;
    uStack_50 = 0;
    local_4e = 0;
  }
  FUN_009034e1(param_1,local_1f4);
LAB_0090378b:
  FUN_0045228a();
  return;
}

