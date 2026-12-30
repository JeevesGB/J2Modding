// Ordinal_5334 at 004e17bf

int Ordinal_5334(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0xe17bf  5334   */
  if (param_2 == 0) {
    iVar1 = 0x57;
  }
  else {
    iVar1 = FUN_005382d7(0xfc,0x58007,param_1,param_2);
    if (iVar1 < 0) {
      if (iVar1 == -0x7feaef00) {
        iVar1 = 0x4db;
      }
      else {
        iVar1 = ((iVar1 != -0x7feae7fe) - 1 & 0xfffffe72) + 0x65b;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

