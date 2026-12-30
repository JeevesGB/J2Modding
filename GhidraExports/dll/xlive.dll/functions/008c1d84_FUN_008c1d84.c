// FUN_008c1d84 at 008c1d84

void __thiscall FUN_008c1d84(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_6c [100];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = FUN_008c10b0();
    if (iVar1 != 1) {
      *(undefined4 *)(param_1 + 0x44) = 1;
      Ordinal_5251(*(undefined4 *)(param_1 + 0x1f0));
      *(undefined4 *)(param_1 + 0x1f0) = 0xffffffff;
    }
    if (*(int *)(param_1 + 500) == 1) {
      uVar2 = 0x6c;
    }
    else {
      uVar2 = 0x6b;
    }
    iVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),uVar2);
    if (iVar1 != 0) {
      FUN_00547c82(local_6c,0x32,iVar1,*(undefined4 *)(param_1 + 500));
      FUN_00883e75(*(undefined4 *)(param_1 + 0xc),local_6c);
    }
  }
  *param_3 = 1;
  FUN_0045228a();
  return;
}

