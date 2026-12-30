// __close_lk at 005ddc5a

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
      if (iVar2 == iVar1) goto LAB_005ddca8;
    }
    iVar1 = __get_osfhandle(param_1);
    iVar3 = (*DAT_00cc74aa)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*DAT_00cc7492)();
      goto LAB_005ddcaa;
    }
  }
LAB_005ddca8:
  uVar4 = 0;
LAB_005ddcaa:
  __free_osfhnd(param_1);
  (&PTR_DAT_00ad40c0)[(int)param_1 >> 5][(param_1 & 0x1f) * 0x24 + 4] = 0;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    __dosmaperr(uVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

