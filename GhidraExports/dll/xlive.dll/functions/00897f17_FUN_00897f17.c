// FUN_00897f17 at 00897f17

undefined4 __thiscall FUN_00897f17(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x460);
  uVar2 = 0;
  if (iVar1 == 1) {
    FUN_0053a089(*(undefined4 *)(DAT_00a799b4 + 0x58),0);
  }
  else if (iVar1 == 2) {
    FUN_00539dcd(*(undefined4 *)(DAT_00a799b4 + 0x58));
  }
  else if (iVar1 == 3) {
    uVar2 = FUN_0053a1db(*(undefined4 *)(DAT_00a799b4 + 0x58),1,0x40000000);
  }
  else {
    if (iVar1 == 4) {
      uVar2 = 6;
    }
    else if (iVar1 == 5) {
      uVar2 = 7;
    }
    else {
      if (iVar1 != 6) {
        return 0;
      }
      uVar2 = 0xc;
    }
    uVar2 = FUN_0053a88e(*(undefined4 *)(DAT_00a799b4 + 0x58),uVar2,0,0,0xffffffff,0,0,0,0,
                         0xfffe07d1);
  }
  *param_2 = 1;
  return uVar2;
}

