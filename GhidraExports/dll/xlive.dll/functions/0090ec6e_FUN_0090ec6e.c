// FUN_0090ec6e at 0090ec6e

/* WARNING: Removing unreachable block (ram,0x0090ecfb) */

undefined4 __fastcall FUN_0090ec6e(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short *psVar3;
  
  uVar1 = FUN_0090b9ab(0);
  if ((uVar1 & 4) == 0) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0x28),&DAT_00402c3c);
  }
  else {
    uVar2 = FUN_0090b9e7(0x14);
    psVar3 = (short *)FUN_0090f32b(uVar1,uVar2);
    if ((psVar3 != (short *)0x0) && (*psVar3 != 0)) {
      FUN_0088ff68(psVar3);
    }
    if ((((((byte)uVar1 & 0x3c) != 0x3c) && (uVar1 = FUN_0090b9ab(1), (uVar1 & 1) != 0)) &&
        (psVar3 = (short *)FUN_0090b9c3(0x16), psVar3 != (short *)0x0)) && (*psVar3 != 0)) {
      FUN_008aad4c(psVar3);
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x28),0);
    FUN_0087cfb6();
  }
  return 0;
}

