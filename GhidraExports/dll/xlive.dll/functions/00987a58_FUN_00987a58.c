// FUN_00987a58 at 00987a58

undefined4 FUN_00987a58(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0098c1db(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    uVar2 = 0x80070490;
  }
  else {
    uVar2 = FUN_009870f1(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = uVar2;
    uVar2 = FUN_0098dcd5(uVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0098e5a1();
    FUN_005493af(0x8000000e,0xe,1 << ((byte)*(undefined4 *)(param_1 + 8) & 0x1f));
    FUN_005091af(0xe,1 << ((byte)*(undefined4 *)(param_1 + 8) & 0x1f));
  }
  return uVar2;
}

