// FUN_0089ed4c at 0089ed4c

undefined4 __fastcall FUN_0089ed4c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0089ecf4();
  if (-1 < iVar1) {
    FUN_005083cb((undefined4 *)(param_1 + 0x14),param_1 + 0x18,(undefined4 *)(param_1 + 0x1c));
    FUN_009532e9(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14));
    FUN_009532e9(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1c));
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),1);
    (**(code **)(*DAT_00a79abc + 4))(10);
  }
  return 0;
}

