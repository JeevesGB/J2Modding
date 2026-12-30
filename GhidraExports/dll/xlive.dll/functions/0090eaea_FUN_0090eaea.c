// FUN_0090eaea at 0090eaea

undefined4 __fastcall FUN_0090eaea(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_00883e75(*(undefined4 *)(param_1 + 0xc),&DAT_00402c3c);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x10),&DAT_00402c3c);
  uVar3 = 0;
  uVar1 = FUN_0090b9ab(0);
  if ((uVar1 & 4) != 0) {
    uVar2 = FUN_0090b9ab(0xc);
    uVar2 = FUN_0090ea6f(uVar2);
    uVar1 = FUN_0090b9ab(1);
    if (((uVar1 & 1) != 0) && ((uVar1 & 2) != 0)) {
      uVar3 = FUN_0090b9c3(0xb);
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x10),uVar3);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc),uVar2);
  }
  return 0;
}

