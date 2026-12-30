// __lseek_lk at 00c01574

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 2003 Release */

int __lseek_lk(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  intptr_t iVar2;
  undefined4 *puVar3;
  int iVar4;
  ulong uVar5;
  
  iVar2 = __get_osfhandle(param_1);
  if (iVar2 == -1) {
    puVar3 = (undefined4 *)FUN_00c014ef();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (*(code *)0x14b2e2)(iVar2,param_2,0,param_3);
  if (iVar4 == -1) {
    uVar5 = FUN_0048a82d();
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    pbVar1 = (byte *)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  else {
    __dosmaperr(uVar5);
    iVar4 = -1;
  }
  return iVar4;
}

