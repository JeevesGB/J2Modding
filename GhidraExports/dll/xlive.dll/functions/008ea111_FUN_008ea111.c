// FUN_008ea111 at 008ea111

undefined4 __thiscall FUN_008ea111(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 0x34c0) = param_2;
  *(undefined4 *)(param_1 + 0x34c4) = param_3;
  *(undefined4 *)(param_1 + 0x34c8) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = 0;
  iVar1 = FUN_009756be(*(undefined4 *)(param_1 + 0x1f80),*(undefined4 *)(param_1 + 0x1f84),&param_2)
  ;
  if ((-1 < iVar1) &&
     (*(uint *)(param_1 + 0x34c8) <
      (uint)(*(int *)(param_1 + 0x34c4) + *(int *)(param_1 + 0x34c0) * 8))) {
    do {
      iVar1 = *(int *)(param_1 + 0x34c8);
      *(int *)(param_1 + 0x34c8) = iVar1 + 8;
      iVar1 = FUN_009a4f9c(*(undefined4 *)(iVar1 + 4),param_2,0,param_1 + 0x34bc);
      if (-1 < iVar1) {
        return 0;
      }
      if (param_2 != 0) {
        FUN_005431b5(param_2);
        param_2 = 0;
      }
    } while (*(uint *)(param_1 + 0x34c8) <
             (uint)(*(int *)(param_1 + 0x34c4) + *(int *)(param_1 + 0x34c0) * 8));
  }
  return 0x80070002;
}

