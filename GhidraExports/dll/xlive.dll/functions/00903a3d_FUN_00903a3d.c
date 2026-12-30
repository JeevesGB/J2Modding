// FUN_00903a3d at 00903a3d

undefined4 __thiscall FUN_00903a3d(undefined4 param_1,int param_2,uint param_3)

{
  FUN_008f0cd4(param_1);
  if ((param_3 & 0x4000) != 0) {
    FUN_008f31fd(param_2,*(undefined4 *)(param_2 + 0x34),0x8007274a,0);
    FUN_008f229a(param_2);
  }
  if ((param_3 & 0x2000) != 0) {
    FUN_008f31fd(param_2,*(undefined4 *)(param_2 + 0x44),0x8007274a,0);
  }
  FUN_008f1bef(0xffffffff,param_3);
  FUN_008f15a5();
  return 0;
}

