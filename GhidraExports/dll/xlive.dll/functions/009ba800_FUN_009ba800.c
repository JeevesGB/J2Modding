// FUN_009ba800 at 009ba800

undefined4 * __thiscall
FUN_009ba800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9
            )

{
  undefined4 *puVar1;
  DWORD DVar2;
  
  *param_1 = &PTR_LAB_0048ca74;
  puVar1 = param_1 + 1;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = param_2;
  param_1[6] = param_3;
  param_1[7] = param_4;
  param_1[0xf] = param_5;
  DVar2 = GetTickCount();
  param_1[8] = DVar2;
  param_1[9] = param_7;
  param_1[10] = param_6;
  param_1[0xb] = param_8;
  param_1[0xc] = param_9;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  if ((param_9 & 0x60) == 0) {
    *(undefined1 *)((int)param_1 + 0x42) = 0x10;
  }
  if ((param_9 & 0x100) != 0) {
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  if ((param_9 & 0x200) != 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 2;
  }
  if ((param_9 & 0x400) != 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 4;
  }
  if ((char)param_9 < '\0') {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 8;
  }
  return param_1;
}

