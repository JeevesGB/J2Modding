// __close_lk at 00b14e64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 2003 Release */

undefined4 __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  iVar1 = __get_osfhandle(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_00b14eb2;
    }
    iVar1 = __get_osfhandle(param_1);
    iVar3 = (*(code *)0xf08e448b)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*_caseD_1)();
      goto LAB_00b14eb4;
    }
  }
LAB_00b14eb2:
  uVar4 = 0;
LAB_00b14eb4:
  __free_osfhnd(param_1);
  *(undefined1 *)((&DAT_0040d700)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    __dosmaperr(uVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

