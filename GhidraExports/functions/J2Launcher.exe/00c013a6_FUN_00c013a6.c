// FUN_00c013a6 at 00c013a6

undefined4 FUN_00c013a6(uint param_1)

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
      if (iVar2 == iVar1) goto LAB_00c013f4;
    }
    iVar1 = __get_osfhandle(param_1);
    iVar3 = (*(code *)0x1c949a)(iVar1);
    if (iVar3 == 0) {
      uVar4 = FUN_0048a82d();
      goto LAB_00c013f6;
    }
  }
LAB_00c013f4:
  uVar4 = 0;
LAB_00c013f6:
  FUN_00c0376e(param_1);
  *(undefined1 *)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + 4 + (param_1 & 0x1f) * 0x24) =
       0;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    __dosmaperr(uVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

