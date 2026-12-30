// FUN_009cdc4b at 009cdc4b

undefined4 * __thiscall FUN_009cdc4b(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = param_2;
  uVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 4));
  *param_1 = uVar1;
  return param_1;
}

