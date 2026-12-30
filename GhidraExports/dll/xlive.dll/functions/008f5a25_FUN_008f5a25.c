// FUN_008f5a25 at 008f5a25

void __thiscall
FUN_008f5a25(int param_1,byte *param_2,int param_3,void *param_4,size_t param_5,void *param_6,
            size_t param_7,void *param_8,size_t param_9)

{
  int local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [20];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_38 = *(undefined4 *)param_2;
  local_34 = *(undefined4 *)(param_2 + 4);
  if (((*param_2 & 0xe0) == 0) || ((*param_2 & 0xe0) == 0x40)) {
    local_40 = param_1 + 0x3ec;
  }
  else {
    local_40 = param_3;
  }
  FUN_009a66fe(local_40,0x10,&local_38,8,param_3,0x10,0,0,local_30,0x14);
  local_38 = CONCAT31(local_38._1_3_,(char)local_38 + '\x01');
  FUN_009a66fe(local_40,0x10,&local_38,8,param_3,0x10,0,0,local_1c,0x14);
  memcpy(param_4,local_30,param_5);
  if (param_7 != 0) {
    memcpy(param_6,local_30 + param_5,param_7);
    FUN_009a7bb1(param_6,param_7,param_6);
  }
  if (param_9 != 0) {
    memcpy(param_8,local_30 + param_5,param_9);
  }
  FUN_0045228a();
  return;
}

