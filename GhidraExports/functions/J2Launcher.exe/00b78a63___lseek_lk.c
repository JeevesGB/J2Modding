// __lseek_lk at 00b78a63

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 2003 Release */

BOOL __lseek_lk(uint param_1,UINT param_2,LPOVERLAPPED param_3)

{
  byte *pbVar1;
  HANDLE hProcess;
  undefined4 *puVar2;
  BOOL BVar3;
  ulong uVar4;
  HANDLE hNamedPipe;
  
  hProcess = (HANDLE)__get_osfhandle(param_1);
  if (hProcess == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_00b799a4();
    *puVar2 = 9;
    return -1;
  }
  hNamedPipe = (HANDLE)0x0;
  BVar3 = TerminateProcess(hProcess,param_2);
  if (BVar3 == -1) {
    uVar4 = ConnectNamedPipe(hNamedPipe,param_3);
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    pbVar1 = (byte *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  else {
    __dosmaperr(uVar4);
    BVar3 = -1;
  }
  return BVar3;
}

