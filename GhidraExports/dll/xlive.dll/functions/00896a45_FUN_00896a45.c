// FUN_00896a45 at 00896a45

int __thiscall FUN_00896a45(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 == param_1 + 0x40) && ((param_3 & 1) != 0)) {
    iVar1 = FUN_00891df3(-(uint)(param_1 != 0x40c) & param_1);
    if (-1 < iVar1) {
      iVar1 = FUN_009c007f(0);
      iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 8),iVar1 + 0x28);
      if ((-1 < iVar1) && (iVar1 = FUN_009c0cb7(&param_2), -1 < iVar1)) {
        uVar3 = *(undefined4 *)(DAT_00a799b4 + 0x58);
        uVar4 = 1;
        uVar2 = FUN_009c007f(0);
        iVar1 = FUN_008930f7(param_1 + 0x1c,uVar2,uVar3,uVar4);
      }
    }
  }
  else if ((param_2 == param_1 + 0x1c) && ((param_3 & 1) != 0)) {
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
    }
    else {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0089316d(*(undefined4 *)(param_1 + 0x30));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),1);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x38);
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar4 = FUN_0086b94c(7);
      FUN_0087dcf1(&local_10,uVar4,uVar2,uVar3);
      iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 4),local_10);
      if ((-1 < iVar1) && (iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 4),1), -1 < iVar1)) {
        iVar1 = FUN_008b71ee(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),0,1);
      }
      FUN_0087cfb6();
    }
    if (-1 < iVar1) {
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 - 0x408),1);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

