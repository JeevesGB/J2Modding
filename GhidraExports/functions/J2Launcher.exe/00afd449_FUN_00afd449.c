// FUN_00afd449 at 00afd449

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00afd449(undefined4 *param_1,int param_2,size_t param_3,undefined4 param_4)

{
  char *_Buf;
  int iVar1;
  char *pcVar2;
  STRFLT _PtFlt;
  int local_30;
  int local_2c;
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_004219dc ^ (uint)&stack0xfffffffc;
  _PtFlt = (STRFLT)*param_1;
  FUN_00b00282(_PtFlt,param_1[1],&local_30,local_20);
  iVar1 = local_2c + -1;
  _Buf = (char *)((uint)(local_30 == 0x2d) + param_2);
  __fptostr(_Buf,param_3,(int)&local_30,_PtFlt);
  local_2c = local_2c + -1;
  if ((local_2c < -4) || ((int)param_3 <= local_2c)) {
    __cftoe2(param_3,param_4,1);
  }
  else {
    if (iVar1 < local_2c) {
      do {
        pcVar2 = _Buf;
        _Buf = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    __cftof2(param_2,param_3,1);
  }
  return;
}

