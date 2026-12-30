// FUN_0097f9c7 at 0097f9c7

int FUN_0097f9c7(undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6)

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
    if (((param_3 < 0x101) && (param_4 < 0x101)) && (param_4 * 0x23f + 0xc <= param_5)) {
      return (-(uint)(param_6 != 0) & 0x7fffbffd) + 0x80004003;
    }
  }
  return -0x7ff8ffa9;
}

