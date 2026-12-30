// FUN_009cb4f6 at 009cb4f6

void __thiscall FUN_009cb4f6(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  short local_48 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = 0;
  FUN_009ca137(param_2,local_48);
  uVar1 = 0;
  do {
    if (iVar2 < 0) break;
    if (local_48[uVar1] != 0) {
      iVar2 = FUN_004e9838(*(undefined4 *)(param_1 + 0x1000),*(undefined4 *)(param_1 + 0x1004),
                           (undefined4 *)(param_1 + 0x1000),(undefined4 *)(param_1 + 0x1004),0,
                           L",CategoryIds=%d",local_48[uVar1]);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  FUN_0045228a();
  return;
}

