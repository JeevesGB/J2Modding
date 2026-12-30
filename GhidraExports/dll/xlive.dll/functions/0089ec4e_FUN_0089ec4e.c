// FUN_0089ec4e at 0089ec4e

undefined4 __thiscall FUN_0089ec4e(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0054cbf7(0);
  if (param_2 == *(int *)(param_1 + 8)) {
    uVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar3);
    FUN_0087e109(uVar1);
    *param_3 = 1;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0xc)) {
      uVar4 = (uint)(*(int *)(param_1 + 0x14) == 0);
      *(uint *)(param_1 + 0x14) = uVar4;
      *(uint *)(param_1 + 0x18) = uVar4;
      FUN_005083b1(uVar4,uVar4,*(undefined4 *)(param_1 + 0x1c));
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      uVar5 = 0x8004;
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x10)) goto LAB_0089ece6;
      uVar4 = (uint)(*(int *)(param_1 + 0x1c) == 0);
      *(uint *)(param_1 + 0x1c) = uVar4;
      FUN_005083b1(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),uVar4);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = 0x8003;
    }
    FUN_0054ca45(uVar2,0x58,2,uVar5,uVar3);
  }
LAB_0089ece6:
  FUN_0054cc52(uVar2);
  return 0;
}

