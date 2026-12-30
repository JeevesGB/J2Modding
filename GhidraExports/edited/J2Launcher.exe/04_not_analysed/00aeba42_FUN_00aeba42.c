// FUN_00aeba42 at 00aeba42

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00aeba42(undefined4 param_1,FILE *param_2,char *param_3)

{
  size_t sVar1;
  FILE *_File;
  char local_300c [8191];
  char acStack_100d [4097];
  undefined1 local_c [4];
  undefined4 uStack_8;
  
  uStack_8 = 0xaeba4f;
  _memset(local_300c,0,0x2000);
  _vsprintf(acStack_100d + 1,param_3,&stack0x00000010);
  sVar1 = _strlen(acStack_100d + 1);
  if (acStack_100d[sVar1] == '\n') {
    acStack_100d[sVar1] = '\0';
  }
  uStack_8 = CONCAT13(0x60,(undefined3)uStack_8);
  FUN_00af4459(acStack_100d + 1,sVar1 + 1,(int)&uStack_8 + 3,1,acStack_100d + 1);
  FUN_00af24d0(acStack_100d + 1,sVar1,local_300c);
  _File = param_2;
  sVar1 = _strlen(local_300c);
  _fwrite(local_300c,1,sVar1,_File);
  _memset(local_c,0,2);
  local_c[0] = 0x58;
  _fwrite(local_c,1,1,param_2);
  return;
}

