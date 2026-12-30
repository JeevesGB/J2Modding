// FUN_0089eb26 at 0089eb26

int __thiscall FUN_0089eb26(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  
  if ((param_2 == *(int *)(param_1 + 8)) || (param_2 == *(int *)(param_1 + 0xc))) {
    uVar5 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar5);
    iVar2 = FUN_0087e109(uVar1);
    if (iVar2 == 1) {
      FUN_00898d9f(0);
      iVar2 = 0;
    }
    *param_3 = 1;
  }
  else if (((param_2 == *(int *)(param_1 + 0x10)) || (param_2 == *(int *)(param_1 + 0x14))) ||
          (param_2 == *(int *)(param_1 + 0x18))) {
    iVar2 = FUN_0089e86f(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x10));
      iVar3 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x14));
      iVar4 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x18));
      bVar6 = -(iVar2 != 0) & 8U | -(iVar3 != 0) & 4U | -(iVar4 != 0) & 2U;
      iVar2 = FUN_0089e841(0x24,bVar6);
      if (-1 < iVar2) {
        iVar2 = FUN_0089e943(0x24,bVar6);
        if (-1 < iVar2) {
          iVar2 = FUN_0089e9c8();
        }
      }
    }
    *param_3 = 1;
  }
  else {
    iVar2 = 0;
    *param_3 = 0;
  }
  return iVar2;
}

