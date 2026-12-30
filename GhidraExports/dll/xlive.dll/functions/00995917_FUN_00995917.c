// FUN_00995917 at 00995917

undefined4 FUN_00995917(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0098c1db(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    uVar2 = 0x80070490;
  }
  else {
    uVar2 = FUN_009870f1(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = uVar2;
    uVar2 = FUN_0098ddc8(param_1);
    FUN_0098e5a1();
  }
  return uVar2;
}

