// FUN_008911c9 at 008911c9

int __thiscall FUN_008911c9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_008907ba();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00890e37(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return iVar2;
  }
  if (iVar2 == 0xc) {
    iVar2 = FUN_008900f0(param_2);
    return iVar2;
  }
  if (iVar2 == 0x1a) {
    iVar2 = FUN_0088fd53(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return iVar2;
  }
  if (iVar2 == 0x7ec) {
    iVar2 = FUN_00891125(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return iVar2;
  }
  if (iVar2 == 0x27) {
    iVar2 = FUN_00890117(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return iVar2;
  }
  if ((iVar2 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
    iVar1 = (*(int **)(param_2 + 0x10))[1];
    if (iVar1 == *(int *)(param_1 + 0x47c)) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar2 = FUN_00890244();
      return iVar2;
    }
    if (iVar1 == *(int *)(param_1 + 0x480)) {
      uVar3 = 0;
    }
    else if (iVar1 == *(int *)(param_1 + 0x484)) {
      uVar3 = 1;
    }
    else if (iVar1 == *(int *)(param_1 + 0x488)) {
      uVar3 = 3;
    }
    else {
      if (iVar1 != *(int *)(param_1 + 0x48c)) {
        if (iVar1 == *(int *)(param_1 + 0x490)) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_00890ad8();
          return iVar2;
        }
        if (iVar1 == *(int *)(param_1 + 0x494)) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_00890b88();
          return iVar2;
        }
        if (iVar1 == *(int *)(param_1 + 0x498)) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_008902cb();
          return iVar2;
        }
        goto LAB_00891300;
      }
      uVar3 = 2;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    iVar2 = FUN_00890896(uVar3);
  }
  else {
LAB_00891300:
    if ((iVar2 == 0x800000b) && (**(int **)(param_2 + 0x10) == param_1 + 0x4b8)) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar2 = FUN_0089032f((*(int **)(param_2 + 0x10))[1]);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

