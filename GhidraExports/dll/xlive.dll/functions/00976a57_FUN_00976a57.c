// FUN_00976a57 at 00976a57

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00976a57(undefined4 param_1,undefined4 param_2,wchar_t *param_3,wchar_t *param_4,
                 wchar_t *param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9)

{
  undefined4 local_18a0;
  undefined4 local_189c;
  wchar_t local_1898 [63];
  undefined2 local_181a;
  wchar_t local_1818 [2047];
  undefined2 local_81a;
  wchar_t local_818 [1023];
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((param_8 != 0) && (param_4 != (wchar_t *)0x0)) && (param_5 != (wchar_t *)0x0)) {
    wcscpy_s(local_1898,0x40,param_3);
    local_181a = 0;
    wcscpy_s(local_1818,0x800,param_4);
    local_81a = 0;
    wcscpy_s(local_818,0x400,param_5);
    local_1a = 0;
    local_18a0 = param_1;
    local_189c = param_2;
    local_18 = param_6;
    local_14 = param_7;
    local_10 = param_8;
    FUN_005386f9(0xfc,0x5804c,param_9,&local_18a0,0x1898);
  }
  FUN_0045228a();
  return;
}

