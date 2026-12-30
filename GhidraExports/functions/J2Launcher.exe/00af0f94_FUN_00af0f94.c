// FUN_00af0f94 at 00af0f94

undefined4
FUN_00af0f94(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  int local_10;
  undefined1 local_c [3];
  undefined1 local_9;
  undefined4 local_8;
  
  local_10 = (uint)CONCAT11((char)((uint)param_3 >> 0x10),(char)((uint)param_3 >> 0x18)) << 0x10;
  _local_c = CONCAT13((char)((uint)param_4 >> 0x10),
                      CONCAT12(0,CONCAT11((char)param_3,(char)((uint)param_3 >> 8))));
  local_10 = CONCAT31(local_10._1_3_,0xd8);
  local_8 = (uint)CONCAT11((char)param_4,(char)((uint)param_4 >> 8));
  if (param_5 != 0) {
    iVar1 = (*param_1)(param_2,&local_10,0xc,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

