// FUN_00af0f1d at 00af0f1d

undefined4
FUN_00af0f1d(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  int local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  ushort local_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  local_10 = (uint)CONCAT11((char)((uint)param_3 >> 0x10),(char)((uint)param_3 >> 0x18)) << 0x10;
  local_10 = CONCAT31(local_10._1_3_,0x28);
  _local_c = CONCAT13((char)((uint)param_4 >> 8),
                      CONCAT12((char)((uint)param_4 >> 0x10),
                               CONCAT11((char)param_3,(char)((uint)param_3 >> 8))));
  local_8 = (ushort)(byte)param_4;
  if (param_5 != 0) {
    iVar1 = (*param_1)(param_2,&local_10,10,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

