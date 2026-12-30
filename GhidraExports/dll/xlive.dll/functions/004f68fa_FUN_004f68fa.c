// FUN_004f68fa at 004f68fa

int FUN_004f68fa(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    iVar1 = FUN_004f6792(param_1,param_2 + 3);
    if (-1 < iVar1) {
      FUN_00564a18(param_3);
      FUN_00564a18(param_3 >> 8);
      FUN_00564a18(param_3 >> 0x10);
      FUN_00564a18(param_3 >> 0x18);
    }
  }
  return iVar1;
}

