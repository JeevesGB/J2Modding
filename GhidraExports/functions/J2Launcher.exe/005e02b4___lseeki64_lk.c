// __lseeki64_lk at 005e02b4

/* Library Function - Single Match
    __lseeki64_lk
   
   Library: Visual Studio 2003 Release */

undefined8 __lseeki64_lk(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  intptr_t iVar1;
  undefined4 *puVar2;
  ulong uVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = param_3;
  iVar1 = __get_osfhandle(param_1);
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_005dcc34();
    *puVar2 = 9;
LAB_005e030e:
    iVar4 = -1;
    local_8 = 0xffffffff;
  }
  else {
    iVar4 = (*DAT_00cc7562)(iVar1,param_2,&local_8,param_4);
    if (iVar4 == -1) {
      uVar3 = (*DAT_00cc7492)();
      if (uVar3 != 0) {
        __dosmaperr(uVar3);
        goto LAB_005e030e;
      }
    }
    (&PTR_DAT_00ad40c0)[(int)param_1 >> 5][(param_1 & 0x1f) * 0x24 + 4] =
         (&PTR_DAT_00ad40c0)[(int)param_1 >> 5][(param_1 & 0x1f) * 0x24 + 4] & 0xfd;
  }
  return CONCAT44(local_8,iVar4);
}

