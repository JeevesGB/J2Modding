// FUN_00bb41d8 at 00bb41d8

/* WARNING: Removing unreachable block (ram,0x00bb422f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb41d8(uint param_1,uint param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if ((in_EAX != 2) && ((int)(0xffffffdf / (ulonglong)param_1) - 1U < param_2)) {
    FUN_00bac5b8();
    FUN_00bac058();
    return -1;
  }
  do {
    iVar1 = -1;
    if (param_2 * param_1 < 0xffffffe1) {
      iVar1 = (*_DAT_00005085)();
      iVar1 = iVar1 + -1;
      if (iVar1 != 0) break;
    }
    if (_DAT_0000f179 == 0) break;
    iVar2 = FUN_00baefd8();
    iVar1 = 0;
  } while (iVar2 != 0);
  return iVar1 + -1;
}

