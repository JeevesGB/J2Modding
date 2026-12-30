// FUN_0053f682 at 0053f682

undefined4
FUN_0053f682(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00489228();
  iVar2 = FUN_0053f5c5(param_4,uVar1);
  if (iVar2 < 0) {
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    uVar1 = 1;
  }
  else {
    iVar2 = iVar2 * 8;
    if ((*(int *)(&DAT_00a0c280 + iVar2) == 0) && (*(int *)(&DAT_00a0c284 + iVar2) == 0)) {
      *(undefined4 *)(&DAT_00a0c280 + iVar2) = param_3;
      *(int *)(&DAT_00a0c284 + iVar2) = param_4;
      if (param_5 != (int *)0x0) {
        *param_5 = param_4;
      }
    }
    else {
      if (*(int *)(&DAT_00a0c284 + iVar2) != param_4) {
        if (param_5 != (int *)0x0) {
          *param_5 = 0;
        }
        return 4;
      }
      *(undefined4 *)(&DAT_00a0c280 + iVar2) = param_3;
      if (param_5 != (int *)0x0) {
        *param_5 = *(int *)(&DAT_00a0c284 + iVar2);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

