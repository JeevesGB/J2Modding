// FUN_00766247 at 00766247

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00766247(wchar_t *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char local_108 [255];
  undefined1 local_9;
  char *local_8;
  
  local_8 = (char *)0x766254;
  iVar1 = (*DAT_00cc74ee)(0xfffffff4);
  if ((iVar1 != 0) && (iVar1 = (*DAT_00cc750a)(iVar1), iVar1 != 0)) {
    FID_conflict__vfwprintf((FILE *)&DAT_00ae9460,param_1,&stack0x00000008);
    return;
  }
  __vsnprintf(local_108,0xff,(char *)param_1,&stack0x00000008);
  local_9 = 0;
  uVar2 = (*DAT_00cc76aa)();
  if ((uVar2 < 0x80000000) && (iVar1 = FUN_0076619f(), iVar1 != 0)) {
    uVar3 = (*DAT_00cc774e)(0,s_OPENSSL_00c7f6b0);
    local_8 = local_108;
    (*DAT_00cc773a)(uVar3,1,0,0,0,1,0,&local_8,0);
    (*DAT_00cc779e)(uVar3);
    return;
  }
  (*DAT_00cc7886)(0,local_108,s_OpenSSL__FATAL_00c7f6a0,0x10);
  return;
}

