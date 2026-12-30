// __lseeki64_lk at 00b19ee1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64_lk
   
   Library: Visual Studio 2003 Release */

undefined8 __lseeki64_lk(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  intptr_t iVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int iVar5;
  undefined4 local_8;
  
  local_8 = param_3;
  iVar2 = __get_osfhandle(param_1);
  if (iVar2 == -1) {
    puVar3 = (undefined4 *)FUN_00b15400();
    *puVar3 = 9;
LAB_00b19f3b:
    iVar5 = -1;
    local_8 = 0xffffffff;
  }
  else {
    iVar5 = (*(code *)0x3bac78b)(iVar2,param_2,&local_8,param_4);
    if (iVar5 == -1) {
      uVar4 = (*_caseD_1)();
      if (uVar4 != 0) {
        __dosmaperr(uVar4);
        goto LAB_00b19f3b;
      }
    }
    pbVar1 = (byte *)((&DAT_0040d700)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,iVar5);
}

