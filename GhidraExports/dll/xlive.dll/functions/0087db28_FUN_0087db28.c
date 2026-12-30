// FUN_0087db28 at 0087db28

void __thiscall FUN_0087db28(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  
  iVar1 = *param_3;
  piVar2 = (int *)&DAT_00402c3c;
  if ((iVar1 == 5) || (iVar1 == 6)) {
    param_3 = param_3 + 1;
    if (((short)*param_3 == 0) || (*(int *)(DAT_00a7900c + 0x1d0) == 0)) goto LAB_0087dba3;
  }
  else {
    if (iVar1 == 1) {
      uVar4 = 0xc2;
    }
    else {
      if (iVar1 == 2) {
        FUN_0087d291(0,param_2,param_3);
        return;
      }
      if (iVar1 == 3) {
        uVar4 = 0xbf;
      }
      else {
        if (iVar1 != 4) goto LAB_0087dba3;
        uVar4 = 0xbd;
      }
    }
    param_3 = (int *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
  }
  piVar2 = param_3;
LAB_0087dba3:
  if (param_2 == 0x5802) {
    bVar3 = (short)*piVar2 != 0;
    *(undefined1 *)(param_1 + 0x52e3) = bVar3;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x30),bVar3);
    FUN_00557018(*(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x52e3));
    uVar4 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    if (param_2 != 0x5803) {
      return;
    }
    bVar3 = (short)*piVar2 != 0;
    *(undefined1 *)(param_1 + 0x52e4) = bVar3;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),bVar3);
    FUN_00557018(*(undefined4 *)(param_1 + 0x34),*(undefined1 *)(param_1 + 0x52e4));
    uVar4 = *(undefined4 *)(param_1 + 0x34);
  }
  FUN_00883e75(uVar4,piVar2);
  return;
}

