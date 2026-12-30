// FUN_00880956 at 00880956

int __thiscall FUN_00880956(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xe;
  param_1[0x18] = 5;
  iVar1 = FUN_0087ff27();
  if ((iVar1 != 0) &&
     ((iVar2 = FUN_00979060(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                            *(undefined4 *)(DAT_00a7900c + 0x6b4),param_2,param_3,param_1 + 1),
      iVar2 == 0 || (iVar2 == 0x3e5)))) {
    FUN_0087ff4a(0,0x4000003);
    return iVar2;
  }
  (**(code **)(*param_1 + 0x1c))(0x5b);
  return iVar2;
}

