// FUN_00880a7a at 00880a7a

int __thiscall FUN_00880a7a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0x3e5;
  if (param_1[0x14] == 0) {
    if (param_1[0x415] == *(int *)(param_2 + 0x18)) {
      iVar1 = 0;
      (**(code **)(*param_1 + 0x18))();
    }
    else {
      iVar1 = FUN_00977985(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                           *(undefined4 *)(DAT_00a7900c + 0x6b4),*(int *)(param_2 + 0x18),param_3,
                           param_4,0x1000,param_1 + 0x15,param_1 + 1);
      if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
        param_1[0x14] = 1;
        param_1[0x415] = *(int *)(param_2 + 0x18);
        param_1[0x11] = param_2;
        FUN_0087ff4a(0,0);
      }
    }
  }
  return iVar1;
}

