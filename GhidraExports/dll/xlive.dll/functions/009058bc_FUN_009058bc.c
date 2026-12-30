// FUN_009058bc at 009058bc

void __thiscall FUN_009058bc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_2 + -0x8c;
  uVar4 = *(uint *)(param_1 + 0x48);
  if (*(int *)(param_2 + 0x20) != 0) {
    FUN_009051fd(iVar5);
  }
  if ((*(uint *)(param_2 + 0x24) != 0) && (*(uint *)(param_2 + 0x24) <= uVar4)) {
    *(undefined4 *)(param_2 + 0x24) = 0;
    iVar3 = FUN_00904ffd(iVar5,0x8007274c);
    if (iVar3 == 0) {
      return;
    }
  }
  if ((*(uint *)(param_2 + 0x28) != 0) && (*(uint *)(param_2 + 0x28) <= uVar4)) {
    *(undefined4 *)(param_2 + 0x28) = 0;
    iVar3 = FUN_00905773(iVar5);
    if (iVar3 == 0) {
      return;
    }
  }
  uVar1 = *(uint *)(param_2 + 0x2c);
  if ((uVar1 == 0) || (uVar4 < uVar1)) {
    if (*(int *)(param_2 + 0x20) == 0) {
      uVar4 = 0xffffffff;
    }
    uVar2 = *(uint *)(param_2 + 0x24);
    if ((uVar2 != 0) && (uVar2 < uVar4)) {
      uVar4 = uVar2;
    }
    uVar2 = *(uint *)(param_2 + 0x28);
    if ((uVar2 != 0) && (uVar2 < uVar4)) {
      uVar4 = uVar2;
    }
    if ((uVar1 != 0) && (uVar1 < uVar4)) {
      uVar4 = uVar1;
    }
    FUN_008fe5bc(param_2,uVar4);
  }
  else {
    *(uint *)(param_2 + 0x2c) = 0;
    FUN_008f506c(iVar5,1,0);
  }
  return;
}

