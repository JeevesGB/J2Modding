// FUN_009967e0 at 009967e0

undefined4 __thiscall
FUN_009967e0(undefined4 *param_1,undefined4 param_2,ushort *param_3,uint param_4,undefined4 *param_5
            )

{
  undefined4 uVar1;
  
  *param_1 = 0x1c;
  param_1[1] = (uint)*param_3;
  param_1[2] = *(undefined4 *)(param_3 + 4);
  param_1[3] = (uint)param_3[6];
  param_1[4] = *(uint *)(param_3 + 8) | param_4;
  param_1[5] = *param_5;
  uVar1 = param_5[1];
  param_1[0x7d] = 0x1c;
  param_1[6] = uVar1;
  FUN_00995e62(param_2,param_3[1]);
  FUN_00995e62(param_2,param_3[2]);
  FUN_00995e62(param_2,param_3[3]);
  return param_1[0x7d];
}

