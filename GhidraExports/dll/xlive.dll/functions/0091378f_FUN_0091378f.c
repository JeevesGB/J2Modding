// FUN_0091378f at 0091378f

int FUN_0091378f(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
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
    iVar2 = FUN_00912341(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x3c),
                         *(uint *)(param_2 + 0x38) & 0xfffffffd | 0x10);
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

