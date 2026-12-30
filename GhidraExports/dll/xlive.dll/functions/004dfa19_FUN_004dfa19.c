// FUN_004dfa19 at 004dfa19

int FUN_004dfa19(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = -0x7ff8ffeb;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (((iVar1 == 0) || (param_2 == 0)) || (100 < param_2)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = (-(uint)(param_3 != 0) & 0x7fffbffd) + 0x80004003;
    }
  }
  return iVar1;
}

