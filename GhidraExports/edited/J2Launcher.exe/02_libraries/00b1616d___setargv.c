// __setargv at 00b1616d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if (DAT_0040d80c == 0) {
    ___initmbctable();
  }
  GetACP_exref._0_1_ = 0;
  (*_caseD_3)(0,&ConnectNamedPipe_exref,0x104);
  GetLengthSid_exref = (code *)&ConnectNamedPipe_exref;
  parse_cmdline(0,&local_8);
  pcVar1 = _malloc(in_ECX + local_8 * 4);
  if (pcVar1 == (code *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pcVar1,&local_8);
    AllocateAndInitializeSid_exref = (code *)(local_8 + -1);
    iVar2 = 0;
    SetEntriesInAclW_exref = pcVar1;
  }
  return iVar2;
}

