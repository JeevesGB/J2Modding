// FUN_007c2022 at 007c2022

undefined4 FUN_007c2022(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  if (param_2 != 1) {
    if (param_2 == 2) {
      if ((param_4 != 0) && (iVar2 = FUN_00764343(param_4), iVar2 != 0)) {
        if (*(int *)(iVar1 + 0x10) != 0) {
          FUN_007644af(*(int *)(iVar1 + 0x10));
        }
        *(int *)(iVar1 + 0x10) = iVar2;
        return 1;
      }
      uVar4 = 0x778;
      uVar3 = 4;
    }
    else {
      if (param_2 != 5) {
        if (param_2 != 0xe) {
          return 0;
        }
        if (*(int *)(param_1 + 0x94) == 0) {
          iVar1 = FUN_00765f7b();
          *(int *)(param_1 + 0x94) = iVar1;
          if (iVar1 == 0) {
            return 0;
          }
        }
        FUN_00765e2c(*(undefined4 *)(param_1 + 0x94),param_4);
        return 1;
      }
      uVar4 = 0x786;
      uVar3 = 0x42;
    }
    FUN_00762a94(0x14,0x85,uVar3,s___ssl_s3_lib_c_00c8dd30,uVar4);
    return 0;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    return 0;
  }
  if ((*(int *)(iVar1 + 0x1c) != 0) && (iVar1 = FUN_00762e4a(*(int *)(iVar1 + 0x1c)), iVar1 < 0x41))
  {
    return 0;
  }
  return 1;
}

