// FUN_004df94b at 004df94b

int FUN_004df94b(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = -0x7ff8ffeb;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((((iVar1 == 0) || (99 < param_2)) || (param_3 == 0)) || (100 < param_3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else if (param_4 == 0) {
      iVar1 = -0x7fffbffd;
    }
    else {
      iVar1 = (-(uint)(param_5 != 0) & 0x7fffbffd) + 0x80004003;
    }
  }
  return iVar1;
}

