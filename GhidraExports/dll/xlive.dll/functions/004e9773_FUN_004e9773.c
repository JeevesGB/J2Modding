// FUN_004e9773 at 004e9773

undefined4 __thiscall FUN_004e9773(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint *unaff_EBX;
  uint uVar1;
  undefined2 *unaff_EDI;
  
  uVar1 = param_2 >> 1;
  if ((uVar1 != 0) && ((param_4 & 0x1000) != 0)) {
    *param_3 = unaff_EDI + param_1;
    *unaff_EBX = uVar1 - param_1;
    unaff_EDI[param_1] = 0;
  }
  if ((param_4 & 0x400) != 0) {
    memset(unaff_EDI,param_4 & 0xff,param_2);
    if ((param_4 & 0xff) == 0) {
      *param_3 = unaff_EDI;
      *unaff_EBX = uVar1;
    }
    else {
      if (uVar1 == 0) {
        return 0;
      }
      *param_3 = unaff_EDI + (uVar1 - 1);
      *unaff_EBX = 1;
      unaff_EDI[uVar1 - 1] = 0;
    }
  }
  if ((uVar1 != 0) && ((param_4 & 0x800) != 0)) {
    *param_3 = unaff_EDI;
    *unaff_EBX = uVar1;
    *unaff_EDI = 0;
  }
  return 0;
}

