// FUN_0097f966 at 0097f966

int FUN_0097f966(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return -0x7ff8ffeb;
  }
  iVar1 = FUN_00538809(param_1,0,0);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      return -0x7fffbffd;
    }
    if (param_3 != 0) {
      if (param_4 == 0) {
        return -0x7fffbffd;
      }
      if (param_5 == 0x14) {
        return (-(uint)(param_6 != 0) & 0x7fffbffd) + 0x80004003;
      }
    }
  }
  return -0x7ff8ffa9;
}

