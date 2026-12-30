// FUN_004f3ccf at 004f3ccf

void __thiscall FUN_004f3ccf(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x58) * 0x28;
  uVar1 = *(int *)(iVar2 + -0x18) + *(int *)(iVar2 + -0x14);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x3c) + 0x98);
  if (uVar3 == 0) {
    uVar3 = param_3;
  }
  param_3 = (param_3 + 7 & 0xfffffff8) - param_3;
  if ((((uVar3 <= uVar1) ||
       (iVar2 = FUN_004f40be(*(int *)(param_1 + 0x18) + uVar1,uVar3 - uVar1), -1 < iVar2)) &&
      (param_3 != 0)) && (param_3 < 9)) {
    memset(local_10,0,param_3);
    FUN_004f40be(local_10,param_3);
  }
  FUN_0045228a();
  return;
}

