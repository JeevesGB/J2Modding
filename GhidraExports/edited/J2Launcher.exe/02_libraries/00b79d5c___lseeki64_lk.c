// __lseeki64_lk at 00b79d5c

/* Library Function - Single Match
    __lseeki64_lk
   
   Library: Visual Studio 2003 Release */

undefined8 __lseeki64_lk(uint param_1,UINT param_2,undefined4 param_3,LPOVERLAPPED param_4)

{
  byte *pbVar1;
  HANDLE hProcess;
  undefined4 *puVar2;
  ulong uVar3;
  BOOL BVar4;
  undefined4 local_8;
  
  local_8 = param_3;
  hProcess = (HANDLE)__get_osfhandle(param_1);
  if (hProcess == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_00b799a4();
    *puVar2 = 9;
LAB_00b79db6:
    BVar4 = -1;
    local_8 = 0xffffffff;
  }
  else {
    puVar2 = &local_8;
    BVar4 = TerminateProcess(hProcess,param_2);
    if (BVar4 == -1) {
      uVar3 = ConnectNamedPipe(puVar2,param_4);
      if (uVar3 != 0) {
        __dosmaperr(uVar3);
        goto LAB_00b79db6;
      }
    }
    pbVar1 = (byte *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,BVar4);
}

