// FUN_00982b7c at 00982b7c

undefined4 __thiscall FUN_00982b7c(int param_1,undefined4 *param_2,uint param_3)

{
  size_t *unaff_EBX;
  undefined1 *unaff_ESI;
  size_t unaff_EDI;
  
  if ((unaff_EDI != 0) && ((param_3 & 0x1000) != 0)) {
    *param_2 = unaff_ESI + param_1;
    *unaff_EBX = unaff_EDI - param_1;
    unaff_ESI[param_1] = 0;
  }
  if ((param_3 & 0x400) != 0) {
    memset(unaff_ESI,param_3 & 0xff,unaff_EDI);
    if ((param_3 & 0xff) == 0) {
      *param_2 = unaff_ESI;
      *unaff_EBX = unaff_EDI;
    }
    else {
      if (unaff_EDI == 0) {
        return 0;
      }
      *param_2 = unaff_ESI + (unaff_EDI - 1);
      *unaff_EBX = 1;
      unaff_ESI[unaff_EDI - 1] = 0;
    }
  }
  if ((unaff_EDI != 0) && ((param_3 & 0x800) != 0)) {
    *param_2 = unaff_ESI;
    *unaff_EBX = unaff_EDI;
    *unaff_ESI = 0;
  }
  return 0;
}

