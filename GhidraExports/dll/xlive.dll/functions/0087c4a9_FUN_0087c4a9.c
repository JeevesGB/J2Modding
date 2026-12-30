// FUN_0087c4a9 at 0087c4a9

void __thiscall FUN_0087c4a9(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_cc [196];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  iVar2 = FUN_0087bc57(uVar1,local_cc,1);
  if (iVar2 != 0) {
    FUN_0087fa74(1,local_cc,0);
  }
  *param_3 = 1;
  FUN_0045228a();
  return;
}

