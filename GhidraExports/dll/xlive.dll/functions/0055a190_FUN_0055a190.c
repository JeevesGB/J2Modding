// FUN_0055a190 at 0055a190

void FUN_0055a190(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_214 [2];
  undefined1 local_20c [504];
  size_t local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (param_5 < 0x4001) {
    memset(local_20c,0,0x208);
    local_214[0] = param_1;
    memcpy(local_20c,param_2,param_3);
    local_10 = param_4;
    local_8 = param_6;
    local_14 = param_3;
    local_c = param_5;
    uVar1 = FUN_00559fcb(0xfe,0x20012,local_214,0x210,param_6);
  }
  else {
    uVar1 = 0x80070057;
  }
  FUN_004d5115(uVar1);
  return;
}

