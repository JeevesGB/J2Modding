// FUN_008b4a8d at 008b4a8d

undefined4 __thiscall FUN_008b4a8d(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_8;
  
  uVar4 = 1;
  *param_3 = 1;
  iVar3 = *param_2;
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x68))(&local_8);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 0x14) = 1;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x534),1);
    uVar2 = local_8;
    if (-1 < (int)local_8) {
      if (*(uint *)(param_1 + 0x4c) <= *(uint *)(param_1 + 0x40)) {
        FUN_008b3737();
        FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x520),0);
        FUN_008b36d0(1);
        FUN_0093bef1(*(undefined4 *)(param_1 + 0x50c),0xff,0);
        FUN_00557018(*(undefined4 *)(param_1 + 0x518),*(int *)(param_1 + 0x44) != 0);
        FUN_00557018(*(undefined4 *)(param_1 + 0x51c),
                     *(uint *)(param_1 + 0x44) < *(int *)(param_1 + 0x4c) - 1U);
        FUN_008b36b1();
        FUN_008b4750();
        return 0;
      }
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      iVar3 = FUN_008a968f(*(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x48) + *(uint *)(param_1 + 0x40) * 4) +
                            0x20));
      if (iVar3 == 0x200) {
        *(undefined4 *)(param_1 + 0x4c8) = 2;
        FUN_008a587d(*(undefined4 *)(param_1 + 0x18),0x112);
        return 0;
      }
      uVar2 = FUN_008b35c1();
      if (uVar2 == 0) {
        FUN_008b3c8b();
        return 0;
      }
      if (0 < (int)uVar2) {
        uVar2 = uVar2 & 0xffff | 0x80070000;
      }
    }
  }
  else {
    if (iVar3 == 7) {
      FUN_008a7c12();
      iVar3 = FUN_008a7c07();
      if (iVar3 < 0) {
        FUN_0094a4af(*(undefined4 *)(param_1 + 4),7);
        uVar4 = FUN_008a362d(0x48);
        FUN_00883e75(*(undefined4 *)(param_1 + 0x530),uVar4);
        uVar4 = FUN_008a7c07();
        FUN_008b34db(uVar4);
      }
      else {
        iVar3 = FUN_008a7bf9();
        if (iVar3 == 0) {
          if ((*(int *)(param_1 + 0x5c) != 0) && (iVar3 = FUN_008a7bf2(), iVar3 != 0)) {
            uVar1 = FUN_008a7c00();
            *(undefined4 *)(param_1 + 0x4c0) = uVar1;
          }
        }
        else {
          if (*(int *)(param_1 + 0x4fc) == 0) {
            FUN_00557018(*(undefined4 *)(param_1 + 0x50c),1);
          }
          FUN_0094a4af(*(undefined4 *)(param_1 + 4),7);
          *(undefined4 *)(param_1 + 0x4f4) = 0;
        }
        iVar3 = FUN_008a7c0e();
        uVar1 = uVar4;
        if (((iVar3 != 1) && (iVar3 = FUN_008a7c0e(), iVar3 != 3)) &&
           (iVar3 = FUN_008a7c0e(), iVar3 != 9)) {
          uVar1 = 0;
        }
        FUN_00557018(*(undefined4 *)(param_1 + 0x508),uVar1);
        iVar3 = FUN_008a7c0e();
        if ((iVar3 != 1) && (iVar3 = FUN_008a7c0e(), iVar3 != 3)) {
          uVar4 = 0;
        }
        FUN_00557018(*(undefined4 *)(param_1 + 0x514),uVar4);
        iVar3 = FUN_008a7c0e();
        uVar4 = FUN_008a362d((-(uint)(iVar3 != 1) & 0x1c) + 0x169);
        FUN_00883e75(*(undefined4 *)(param_1 + 0x514),uVar4);
      }
      FUN_008b36b1();
      FUN_008b3673();
      return 0;
    }
    if (iVar3 != 0x10) {
      if (iVar3 != 0x1a) {
        return 0;
      }
      if (*(int *)(param_1 + 0x4cc) == 0x3e5) {
        return 0;
      }
      if (*(int *)(param_1 + 0x4e8) == 0) {
        if (*(int *)(param_1 + 0x4ec) == 0) {
          if (*(int *)(param_1 + 0x4f0) != 0) {
            FUN_008b3e76();
          }
        }
        else {
          FUN_008b3d7f();
        }
      }
      else {
        FUN_008b4531();
      }
      piVar5 = (int *)(param_1 + 0x4cc);
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
      }
      return 0;
    }
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x10);
    uVar2 = *(uint *)(param_1 + 0x54);
  }
  FUN_008b34db(uVar2);
  return 0;
}

