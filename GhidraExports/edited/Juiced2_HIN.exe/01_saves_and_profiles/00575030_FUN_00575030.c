// FUN_00575030 at 00575030

void FUN_00575030(char param_1)

{
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  ulonglong local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 != '\0') {
    SystemParametersInfoA(0x3b,8,&DAT_0076badc,0);
    SystemParametersInfoA(0x35,8,&DAT_0076bae4,0);
    SystemParametersInfoA(0x33,0x18,&DAT_0076baec,0);
    return;
  }
  local_28 = DAT_0076badc;
  local_24 = DAT_0076bae0;
  if ((DAT_0076bae0 & 1) == 0) {
    local_24 = DAT_0076bae0 & 0xfffffff3;
    SystemParametersInfoA(0x3b,8,&local_28,0);
  }
  local_20 = DAT_0076bae4;
  local_1c = DAT_0076bae8;
  if ((DAT_0076bae8 & 1) == 0) {
    local_1c = DAT_0076bae8 & 0xfffffff3;
    SystemParametersInfoA(0x35,8,&local_20,0);
  }
  local_10 = DAT_0076baf4;
  local_8 = DAT_0076bafc;
  if ((DAT_0076baec & 0x100000000) == 0) {
    local_18 = DAT_0076baec & 0xfffffff3ffffffff;
    SystemParametersInfoA(0x33,0x18,&local_18,0);
  }
  return;
}

