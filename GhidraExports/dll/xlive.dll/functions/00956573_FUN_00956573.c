// FUN_00956573 at 00956573

undefined4 __thiscall FUN_00956573(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x33) {
    if (uVar1 == 0x32) {
LAB_009565a9:
      uVar3 = FUN_0096c3ac(param_2);
      return uVar3;
    }
    if (uVar1 == 0xf) {
      if (param_1[2] == 2) {
        FUN_00954586(*param_1,5);
      }
    }
    else {
      if (uVar1 == 0x27) {
        uVar3 = FUN_0096c444(param_2);
        return uVar3;
      }
      if (uVar1 == 0x30) goto LAB_009565a9;
      if (uVar1 == 0x31) {
        uVar3 = FUN_0096c410(param_2);
        return uVar3;
      }
    }
  }
  else {
    if (uVar1 == 0x35) {
      uVar3 = FUN_0096c4a6(param_2);
      return uVar3;
    }
    if (uVar1 == 0x7d6) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_009564d6(*(undefined4 *)(param_2 + 0x10),param_1[2]);
    }
    else if (uVar1 == 0x7e7) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar2 = **(int **)(param_2 + 0x10);
      if ((iVar2 == 2) || (param_1[2] != iVar2)) {
        local_14 = 0;
        local_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        param_1[2] = iVar2;
        FUN_009564d6(&local_14,iVar2);
      }
    }
    else if (uVar1 == 0x802) {
      uVar3 = FUN_0096c4b8(param_2);
      return uVar3;
    }
  }
  return 0;
}

