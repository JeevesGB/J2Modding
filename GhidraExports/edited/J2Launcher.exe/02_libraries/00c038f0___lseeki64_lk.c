// __lseeki64_lk at 00c038f0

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
    puVar3 = (undefined4 *)FUN_00c014ef();
    *puVar3 = 9;
LAB_00c0394a:
    iVar5 = -1;
    local_8 = 0xffffffff;
  }
  else {
    iVar5 = (*(code *)0x14b2e2)(iVar2,param_2,&local_8,param_4);
    if (iVar5 == -1) {
      uVar4 = FUN_0048a82d();
      if (uVar4 != 0) {
        __dosmaperr(uVar4);
        goto LAB_00c0394a;
      }
    }
    pbVar1 = (byte *)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,iVar5);
}

