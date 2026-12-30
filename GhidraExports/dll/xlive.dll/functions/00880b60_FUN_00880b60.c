// FUN_00880b60 at 00880b60

int __thiscall FUN_00880b60(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1[0x10] = 0x42;
  iVar1 = FUN_00977403(*(undefined4 *)(DAT_00a7900c + 0x6b0),*(undefined4 *)(DAT_00a7900c + 0x6b4),
                       *(undefined4 *)(param_2 + 0x18),param_3,param_1 + 1);
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  else {
    (**(code **)(*param_1 + 0x1c))(0x42);
  }
  return iVar1;
}

