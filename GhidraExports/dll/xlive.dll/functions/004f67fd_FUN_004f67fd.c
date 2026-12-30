// FUN_004f67fd at 004f67fd

int FUN_004f67fd(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    iVar2 = FUN_004f6792(param_1,param_2);
    if (-1 < iVar2) {
      uVar1 = FUN_005648b3();
      *param_3 = uVar1;
    }
  }
  return iVar2;
}

