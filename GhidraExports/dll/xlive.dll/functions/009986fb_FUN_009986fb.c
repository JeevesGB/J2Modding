// FUN_009986fb at 009986fb

void FUN_009986fb(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = 0;
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 8) >> 1;
  }
  iVar1 = FUN_009985b6(1,iVar3,uVar2);
  FUN_009985b6(0,iVar3 + iVar1 * 2,uVar2 - iVar1);
  return;
}

