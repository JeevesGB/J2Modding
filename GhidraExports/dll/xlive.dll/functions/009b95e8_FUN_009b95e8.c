// FUN_009b95e8 at 009b95e8

undefined4 * __thiscall
FUN_009b95e8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  
  puVar1 = param_1 + 4;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_0048ca70;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0xffffffff;
  FUN_009b9fdb();
  FUN_009b9fdb();
  param_1[0x14] = 0;
  param_1[2] = param_3;
  *(undefined2 *)(param_1 + 0x12) = 0;
  uVar3 = FUN_009b932a(param_5);
  param_1[0x13] = 0;
  param_1[0x10] = (int)uVar3;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x11] = (int)((ulonglong)uVar3 >> 0x20);
  bVar2 = DAT_00a6b194;
  param_1[3] = param_2;
  param_1[0x14] = ((*(byte *)*param_7 & bVar2) & 1) << 3;
  FUN_009ba270(param_2 & 0xffffff,param_1 + 10,param_1 + 0xd);
  FUN_009ba024(param_4,param_5);
  FUN_009b95a1(param_1,param_1[0x10],param_1[0x11]);
  return param_1;
}

