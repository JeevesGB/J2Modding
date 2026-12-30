// FUN_005947f0 at 005947f0

void __fastcall FUN_005947f0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))();
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) ^ (iVar1 * 8 ^ *(uint *)(param_1 + 4)) & 8;
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 & 1) != 0) {
    if (((uVar2 & 8) == 0) || ((uVar2 & 4) != 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
    uVar2 = (iVar1 * 2 ^ uVar2) & 2 ^ uVar2;
    *(uint *)(param_1 + 4) = (uVar2 >> 1 ^ uVar2) & 4 ^ uVar2;
    return;
  }
  *(uint *)(param_1 + 4) = (uVar2 >> 2 ^ uVar2) & 2 ^ uVar2;
  return;
}

