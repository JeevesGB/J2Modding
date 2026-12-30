// FUN_004dd6e1 at 004dd6e1

void __thiscall
FUN_004dd6e1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18 = param_2;
  uStack_14 = param_3;
  uStack_10 = param_4;
  uStack_c = param_5;
  puVar2 = local_40;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_1c = &local_18;
  local_40[2] = 0;
  local_30 = 0x6010004a;
  iVar1 = FUN_00548521(0xfffe07d1,0,1,local_40,0);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x14) = local_18;
    *(undefined4 *)(param_1 + 0x18) = uStack_14;
    *(undefined4 *)(param_1 + 0x1c) = uStack_10;
    *(undefined4 *)(param_1 + 0x20) = uStack_c;
  }
  FUN_0045228a();
  return;
}

