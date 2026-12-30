// FUN_0094ae60 at 0094ae60

int __thiscall FUN_0094ae60(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  bool bVar6;
  
  iVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  if (0x7f6 < uVar1) {
    if (uVar1 == 0x7fa) {
      uVar3 = **(undefined4 **)(param_2 + 0x10);
    }
    else {
      if (uVar1 == 0x7fc) {
        *(undefined4 *)(param_2 + 8) = 1;
        **(undefined4 **)(param_2 + 0x10) = param_1[4];
        return 0;
      }
      if (uVar1 != 0x7fd) {
        if (uVar1 != 0x805) {
          return 0;
        }
        if (**(int **)(param_2 + 0x10) != 0) {
          FUN_0090f5b7(0x7f5);
          uVar3 = extraout_ECX;
          uVar5 = FUN_0093eb98(*param_1);
          FUN_009424db(uVar5,uVar3);
          return 0;
        }
        if (param_1[1] == 0) {
          return 0;
        }
        FUN_009370c9(*param_1);
        return 0;
      }
      uVar3 = 0x7f7fffff;
      *(undefined4 *)(param_2 + 8) = 1;
      param_1[4] = **(undefined4 **)(param_2 + 0x10);
    }
    iVar2 = FUN_0094a68b(uVar3);
    if (-1 < iVar2) {
      return 0;
    }
    return iVar2;
  }
  if (uVar1 == 0x7f6) {
    if ((param_1[2] != 0) && (iVar4 = FUN_0094a5ee(), iVar4 == 0)) {
      return 0;
    }
    **(uint **)(iVar2 + 0x10) = **(uint **)(iVar2 + 0x10) | 1;
    return 0;
  }
  if (uVar1 == 0) {
    *(undefined4 *)(param_2 + 8) = 1;
    return 0;
  }
  if (uVar1 == 0x27) {
    if (**(int **)(param_2 + 0x10) != -0x55443323) {
      return 0;
    }
    iVar2 = FUN_0094a5ee();
    bVar6 = iVar2 == 0;
  }
  else {
    if (uVar1 != 0x28) {
      if (uVar1 == 0x7f4) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_00939c2b(*param_1);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_0094abdf();
        if (-1 < iVar2) {
          uVar3 = FUN_0093eb31(*param_1,DAT_00ab613c);
          param_2 = 0;
          iVar2 = FUN_0093e5b3(uVar3,&param_2);
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
          return iVar2;
        }
        return iVar2;
      }
      if (uVar1 != 0x7f5) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      iVar2 = FUN_0094aa88();
      if (-1 < iVar2) {
        uVar3 = FUN_0093eb31(*param_1,DAT_00ab613c);
        param_2 = 0;
        iVar2 = FUN_0093e5b3(uVar3,&param_2);
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffdf;
        return iVar2;
      }
      return iVar2;
    }
    bVar6 = (**(byte **)(param_2 + 0x10) & 2) == 0;
  }
  if (bVar6) {
    return 0;
  }
  FUN_0094aba2();
  return 0;
}

