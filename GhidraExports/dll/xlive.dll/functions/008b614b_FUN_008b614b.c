// FUN_008b614b at 008b614b

void __fastcall FUN_008b614b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 8) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x830);
  uVar1 = FUN_008a362d(0x93);
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc) = uVar1;
  uVar1 = FUN_008a362d(0x92);
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x14) = uVar1;
  iVar2 = FUN_008a1d1e();
  if (iVar2 == 0) {
    local_28[0] = 0;
    FUN_005407fa(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x830),local_28,0x10);
    *(undefined2 **)(*(int *)(param_1 + 0x28) + 0x10) = local_28;
  }
  else {
    uVar1 = FUN_008a1d1e();
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x10) = uVar1;
  }
  FUN_009c527a(0xf);
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20) = 4;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24) = 0;
  FUN_009c548c();
  FUN_0045228a();
  return;
}

