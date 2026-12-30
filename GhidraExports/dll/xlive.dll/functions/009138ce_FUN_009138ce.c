// FUN_009138ce at 009138ce

int FUN_009138ce(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00936e15(0x58);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00910b4a();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x3c);
    if (2 < uVar3) {
      uVar3 = uVar3 - 2;
    }
    iVar2 = FUN_00912341(*(undefined4 *)(param_2 + 0x40),uVar3,
                         *(uint *)(param_2 + 0x38) & 0x1c | 0x20);
    if (iVar2 < 0) {
      FUN_00912584(1);
    }
    else {
      FUN_009125a4(iVar1);
      iVar2 = FUN_009132f3(param_1,param_2);
    }
  }
  return iVar2;
}

