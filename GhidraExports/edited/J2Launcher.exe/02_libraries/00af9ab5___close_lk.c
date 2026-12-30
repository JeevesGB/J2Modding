// __close_lk at 00af9ab5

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
      if (iVar2 == iVar1) goto LAB_00af9b03;
    }
    iVar1 = __get_osfhandle(param_1);
    iVar3 = FUN_00716778(iVar1);
    if (iVar3 == 0) {
      uVar4 = thunk_FUN_006d4cd5();
      goto LAB_00af9b05;
    }
  }
LAB_00af9b03:
  uVar4 = 0;
LAB_00af9b05:
  __free_osfhnd(param_1);
  *(undefined1 *)((&DAT_004241c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    __dosmaperr(uVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

