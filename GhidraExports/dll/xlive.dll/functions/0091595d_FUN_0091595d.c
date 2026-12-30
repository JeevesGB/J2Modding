// FUN_0091595d at 0091595d

int __thiscall FUN_0091595d(int param_1,undefined4 param_2,int param_3)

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
    iVar2 = FUN_00912341(*(undefined4 *)(param_3 + 0x40),*(undefined4 *)(param_1 + 0x84),
                         *(uint *)(param_3 + 0x38) & 0x18 | 0x24);
    if (iVar2 < 0) {
      FUN_00912584(1);
    }
    else {
      FUN_009125a4(iVar1);
      iVar2 = FUN_00915246(param_2,param_3);
    }
  }
  return iVar2;
}

