// __lseek_lk at 005de10c

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 2003 Release */

int __lseek_lk(uint param_1,undefined4 param_2,undefined4 param_3)

{
  intptr_t iVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  
  iVar1 = __get_osfhandle(param_1);
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_005dcc34();
    *puVar2 = 9;
    return -1;
  }
  iVar3 = (*DAT_00cc7562)(iVar1,param_2,0,param_3);
  if (iVar3 == -1) {
    uVar4 = (*DAT_00cc7492)();
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    (&PTR_DAT_00ad40c0)[(int)param_1 >> 5][(param_1 & 0x1f) * 0x24 + 4] =
         (&PTR_DAT_00ad40c0)[(int)param_1 >> 5][(param_1 & 0x1f) * 0x24 + 4] & 0xfd;
  }
  else {
    __dosmaperr(uVar4);
    iVar3 = -1;
  }
  return iVar3;
}

