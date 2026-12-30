// FUN_00b5d0a4 at 00b5d0a4

/* WARNING: Removing unreachable block (ram,0x00b5d0fb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b5d0a4(uint param_1,uint param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if ((in_EAX != 2) && ((int)(0xffffffdf / (ulonglong)param_1) - 1U < param_2)) {
    FUN_00b55484();
    FUN_00b54f24();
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
    iVar2 = FUN_00b57ea4();
    iVar1 = 0;
  } while (iVar2 != 0);
  return iVar1 + -1;
}

