// FUN_005547c2 at 005547c2

int FUN_005547c2(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0x22001) {
    iVar1 = -0x7fffbfff;
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  if (param_3 != 0) {
    if (iVar1 < 0) {
      uVar2 = 0x65b;
    }
    else {
      uVar2 = 0;
    }
    FUN_00538718(param_3,uVar2,iVar1,0);
    iVar1 = 0;
  }
  return iVar1;
}

