// FUN_008b42ff at 008b42ff

undefined4 __thiscall FUN_008b42ff(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  *param_3 = 0;
  iVar1 = *param_2;
  local_8 = 0;
  if (iVar1 == *(int *)(param_1 + 0x514)) {
    FUN_008b3df3();
  }
  else {
    if (iVar1 == *(int *)(param_1 + 0x518)) {
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    }
    else {
      if (iVar1 != *(int *)(param_1 + 0x51c)) {
        if ((iVar1 == *(int *)(param_1 + 0x53c)) || (iVar1 == *(int *)(param_1 + 0x50c))) {
          *param_3 = 1;
          FUN_008b3631();
          return 0;
        }
        if (iVar1 == *(int *)(param_1 + 0x510)) {
          *param_3 = 1;
          *(undefined4 *)(param_1 + 0x4c8) = 1;
          *(undefined4 *)(*(int *)(param_1 + 0x18) + 8) =
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
          uVar2 = FUN_008a362d(0x122);
          *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc) = uVar2;
          uVar2 = FUN_0086b92a(1,0x29);
          *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) = uVar2;
          *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = 2;
          iVar1 = *(int *)(param_1 + 0x18);
          uVar3 = 1;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0;
          uVar2 = FUN_008a362d(0x194);
          FUN_009c9f7a(uVar2,uVar3);
          uVar3 = 0;
          uVar2 = FUN_008a362d(0x15d);
          FUN_009c9f7a(uVar2,uVar3);
          FUN_009ca065();
          return 0;
        }
        if (iVar1 != *(int *)(param_1 + 0x508)) {
          return 0;
        }
        FUN_008b3d04();
        return 0;
      }
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    local_8 = FUN_008b3f15();
  }
  return local_8;
}

