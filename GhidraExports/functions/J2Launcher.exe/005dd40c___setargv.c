// __setargv at 005dd40c

/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if (DAT_00ad5214 == 0) {
    ___initmbctable();
  }
  DAT_00a11fb4 = 0;
  (*DAT_00cc7496)(0,s_C__Documents_and_Settings_Admini_00a11eb0,0x104);
  PTR_s_C__Documents_and_Settings_Admini_00a11d08 = s_C__Documents_and_Settings_Admini_00a11eb0;
  parse_cmdline(0,&local_8);
  puVar1 = _malloc(in_ECX + local_8 * 4);
  if (puVar1 == (undefined *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(puVar1,&local_8);
    DAT_00a11cec = local_8 + -1;
    iVar2 = 0;
    PTR_PTR_00a11cf0 = puVar1;
  }
  return iVar2;
}

