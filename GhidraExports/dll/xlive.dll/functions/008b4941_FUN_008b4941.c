// FUN_008b4941 at 008b4941

int __thiscall FUN_008b4941(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_2;
  param_2 = (int *)FUN_008b3fc8();
  if (-1 < (int)param_2) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x520),0);
    if ((piVar1 == (int *)0x0) || (piVar1[1] == 0)) {
      param_2 = (int *)0x80070057;
    }
    else {
      FUN_008b47ff(piVar1);
      iVar3 = 0;
      if (0 < piVar1[1]) {
        do {
          *(undefined4 *)(*piVar1 + iVar3 * 4) = 0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < piVar1[1]);
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(int *)(param_1 + 0x3c) = piVar1[3];
      param_2 = (int *)FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x18);
      iVar3 = DAT_00a7b31c;
      if (-1 < (int)param_2) {
        *(int *)(param_1 + 8) = DAT_00a7b31c;
        if (iVar3 != 0) {
          iVar3 = FUN_008b3ebf();
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x818);
          *(int *)(param_1 + 0x10) = iVar2;
          if (iVar2 != 0) {
            FUN_00939d36(*(undefined4 *)(param_1 + 0x52c),0,100);
            FUN_00939d78(*(undefined4 *)(param_1 + 0x52c),0);
            FUN_008b3673();
            FUN_00557018(*(undefined4 *)(param_1 + 0x510),0);
            FUN_00557018(*(undefined4 *)(param_1 + 0x514),0);
            FUN_00557018(*(undefined4 *)(param_1 + 0x518),0);
            FUN_00557018(*(undefined4 *)(param_1 + 0x51c),0);
            FUN_00557018(*(undefined4 *)(param_1 + 0x508),0);
            FUN_00557018(*(undefined4 *)(param_1 + 0x50c),0);
            FUN_008b36d0(1);
            FUN_0053971c(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),1);
            FUN_008b462f(1);
            return iVar3;
          }
        }
        param_2 = (int *)0x80004005;
      }
    }
  }
  return (int)param_2;
}

