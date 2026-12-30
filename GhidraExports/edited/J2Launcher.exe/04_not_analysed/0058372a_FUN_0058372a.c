// FUN_0058372a at 0058372a

bool FUN_0058372a(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,char param_7,char param_8,undefined1 param_9,
                 int param_10,int param_11,int param_12)

{
  int iVar1;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = CONCAT13((char)((uint)param_3 >> 0x10),
                      CONCAT12((char)((uint)param_3 >> 0x18),CONCAT11(param_7 << 2,0xbe))) &
             0xffff1cff;
  local_c = CONCAT13((char)((uint)param_6 >> 8),
                     CONCAT12((char)((uint)param_6 >> 0x10),
                              (short)CONCAT31((int3)param_3,(char)((uint)param_3 >> 8))));
  local_8 = (CONCAT12(param_9,CONCAT11(param_8 << 5,(char)param_6)) & 0xff60ff) & 0xff07ffff;
  if (param_10 != 0) {
    local_8 = local_8 | 0x8000;
  }
  if (param_11 != 0) {
    local_8 = local_8 | 0x800;
  }
  if (param_12 != 0) {
    local_8 = local_8 | 0x1000;
  }
  iVar1 = (*param_1)(param_2,&local_10,0xc,param_4,param_5);
  return iVar1 != 0;
}

