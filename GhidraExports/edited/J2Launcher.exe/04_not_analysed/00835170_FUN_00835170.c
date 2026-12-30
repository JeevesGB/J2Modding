// FUN_00835170 at 00835170

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00835170(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7,uint *param_8,int param_9)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = *param_8;
  if (param_9 == 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (uVar3 == 0) {
        local_c = *param_7;
        local_8 = param_7[1];
        FUN_00990da4(&local_c,param_4,param_5,param_6);
        *(char *)param_7 = (char)local_c;
        *(char *)((int)param_7 + 1) = (char)((uint)local_c >> 8);
        *(char *)((int)param_7 + 2) = (char)((uint)local_c >> 0x10);
        *(char *)((int)param_7 + 3) = (char)((uint)local_c >> 0x18);
        *(char *)(param_7 + 1) = (char)local_8;
        *(char *)((int)param_7 + 5) = (char)((uint)local_8 >> 8);
        *(char *)((int)param_7 + 6) = (char)((uint)local_8 >> 0x10);
        *(char *)((int)param_7 + 7) = (char)((uint)local_8 >> 0x18);
      }
      bVar2 = *(byte *)(uVar3 + (int)param_7);
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *(byte *)(uVar3 + (int)param_7) = bVar1;
      uVar3 = uVar3 + 1 & 7;
      *param_2 = bVar1 ^ bVar2;
      param_2 = param_2 + 1;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (uVar3 == 0) {
        local_c = *param_7;
        local_8 = param_7[1];
        FUN_00990da4(&local_c,param_4,param_5,param_6);
        *(char *)param_7 = (char)local_c;
        *(char *)((int)param_7 + 1) = (char)((uint)local_c >> 8);
        *(char *)((int)param_7 + 2) = (char)((uint)local_c >> 0x10);
        *(char *)((int)param_7 + 3) = (char)((uint)local_c >> 0x18);
        *(char *)(param_7 + 1) = (char)local_8;
        *(char *)((int)param_7 + 5) = (char)((uint)local_8 >> 8);
        *(char *)((int)param_7 + 6) = (char)((uint)local_8 >> 0x10);
        *(char *)((int)param_7 + 7) = (char)((uint)local_8 >> 0x18);
      }
      bVar2 = *(byte *)(uVar3 + (int)param_7) ^ *param_1;
      param_1 = param_1 + 1;
      *param_2 = bVar2;
      *(byte *)(uVar3 + (int)param_7) = bVar2;
      uVar3 = uVar3 + 1 & 7;
      param_2 = param_2 + 1;
    }
  }
  *param_8 = uVar3;
  return;
}

