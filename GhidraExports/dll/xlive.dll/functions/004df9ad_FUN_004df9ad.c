// FUN_004df9ad at 004df9ad

int FUN_004df9ad(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                int param_7)

{
  int iVar1;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return -0x7ff8ffeb;
  }
  iVar1 = FUN_00538809(param_1,0,0);
  if ((iVar1 == 0) || (param_2 == 0)) {
LAB_004dfa0f:
    iVar1 = -0x7ff8ffa9;
  }
  else {
    if (param_3 != 0) {
      if (((99 < param_4) || (param_5 == 0)) || (100 < param_5)) goto LAB_004dfa0f;
      if (param_6 != 0) {
        return (-(uint)(param_7 != 0) & 0x7fffbffd) + 0x80004003;
      }
    }
    iVar1 = -0x7fffbffd;
  }
  return iVar1;
}

