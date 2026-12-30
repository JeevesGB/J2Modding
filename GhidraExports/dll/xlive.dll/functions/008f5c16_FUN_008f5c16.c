// FUN_008f5c16 at 008f5c16

undefined1 __thiscall FUN_008f5c16(short *param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  if (param_3 == 6) {
    iVar3 = 3;
    do {
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = iVar3 + -1;
      sVar2 = *param_2;
      sVar1 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (sVar1 == sVar2);
  }
  return 0;
}

