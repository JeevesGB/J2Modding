// FUN_0053b904 at 0053b904

int FUN_0053b904(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00545184(*(undefined4 *)(param_1 + 0xab8));
  if (iVar1 == 0) {
    iVar1 = FUN_005451c6(*(undefined4 *)(param_1 + 0xab8));
    *param_2 = *(undefined4 *)(param_1 + 0xa78);
    param_2[1] = *(undefined4 *)(param_1 + 0xa7c);
    FUN_0054514b(*(undefined4 *)(param_1 + 0xab8));
    FUN_005430c2(param_1);
  }
  return iVar1;
}

