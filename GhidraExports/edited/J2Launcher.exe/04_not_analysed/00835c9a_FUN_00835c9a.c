// FUN_00835c9a at 00835c9a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00835c9a(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 uint *param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = *param_6;
  if (param_7 == 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (uVar3 == 0) {
        local_c = *param_5;
        local_8 = param_5[1];
        FUN_0098f000(&local_c,param_4,1);
        *(char *)param_5 = (char)local_c;
        *(char *)((int)param_5 + 1) = (char)((uint)local_c >> 8);
        *(char *)((int)param_5 + 2) = (char)((uint)local_c >> 0x10);
        *(char *)((int)param_5 + 3) = (char)((uint)local_c >> 0x18);
        *(char *)(param_5 + 1) = (char)local_8;
        *(char *)((int)param_5 + 5) = (char)((uint)local_8 >> 8);
        *(char *)((int)param_5 + 6) = (char)((uint)local_8 >> 0x10);
        *(char *)((int)param_5 + 7) = (char)((uint)local_8 >> 0x18);
      }
      bVar2 = *(byte *)(uVar3 + (int)param_5);
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *(byte *)(uVar3 + (int)param_5) = bVar1;
      uVar3 = uVar3 + 1 & 7;
      *param_2 = bVar1 ^ bVar2;
      param_2 = param_2 + 1;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (uVar3 == 0) {
        local_c = *param_5;
        local_8 = param_5[1];
        FUN_0098f000(&local_c,param_4,1);
        *(char *)param_5 = (char)local_c;
        *(char *)((int)param_5 + 1) = (char)((uint)local_c >> 8);
        *(char *)((int)param_5 + 2) = (char)((uint)local_c >> 0x10);
        *(char *)((int)param_5 + 3) = (char)((uint)local_c >> 0x18);
        *(char *)(param_5 + 1) = (char)local_8;
        *(char *)((int)param_5 + 5) = (char)((uint)local_8 >> 8);
        *(char *)((int)param_5 + 6) = (char)((uint)local_8 >> 0x10);
        *(char *)((int)param_5 + 7) = (char)((uint)local_8 >> 0x18);
      }
      bVar2 = *param_1 ^ *(byte *)(uVar3 + (int)param_5);
      param_1 = param_1 + 1;
      *param_2 = bVar2;
      *(byte *)(uVar3 + (int)param_5) = bVar2;
      uVar3 = uVar3 + 1 & 7;
      param_2 = param_2 + 1;
    }
  }
  *param_6 = uVar3;
  return;
}

