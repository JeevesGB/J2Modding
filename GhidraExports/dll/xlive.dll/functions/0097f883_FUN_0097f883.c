// FUN_0097f883 at 0097f883

int FUN_0097f883(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = -0x7ff8ffeb;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = (-(uint)(param_2 != 0) & 0x7fffbffd) + 0x80004003;
    }
  }
  return iVar1;
}

