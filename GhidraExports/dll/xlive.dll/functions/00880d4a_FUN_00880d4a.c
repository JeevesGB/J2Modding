// FUN_00880d4a at 00880d4a

int __thiscall FUN_00880d4a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xe;
  param_1[0x10] = 0x41;
  iVar1 = FUN_0087ff27();
  if ((iVar1 != 0) &&
     ((iVar2 = FUN_00978e86(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                            *(undefined4 *)(DAT_00a7900c + 0x6b4),param_2,param_3,param_4,
                            param_1 + 1), iVar2 == 0 || (iVar2 == 0x3e5)))) {
    FUN_0087ff4a(0,0x84000005);
    return iVar2;
  }
  (**(code **)(*param_1 + 0x1c))(0x41);
  return iVar2;
}

