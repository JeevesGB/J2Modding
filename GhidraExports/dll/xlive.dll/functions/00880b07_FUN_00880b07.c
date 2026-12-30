// FUN_00880b07 at 00880b07

int __thiscall FUN_00880b07(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x40) = 0x5b;
  iVar1 = FUN_00977cda(*(undefined4 *)(DAT_00a7900c + 0x6b0),*(undefined4 *)(DAT_00a7900c + 0x6b4),
                       *(undefined4 *)(param_2 + 0x18),param_3,param_4,param_1 + 4);
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  return iVar1;
}

