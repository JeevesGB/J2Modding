// FUN_008c811e at 008c811e

int __thiscall FUN_008c811e(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  undefined2 local_8;
  
  FUN_008c7fd5();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x24) = param_2;
  piVar1 = (int *)(param_1 + 0x10);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar2 = (int *)(param_3 + 0x24);
  iVar3 = FUN_004d3af1(piVar2,param_3 + 0x2c);
  if ((iVar3 == 0) || (iVar3 == 0x2735)) {
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 0x28);
    *(ushort *)(param_1 + 0x28) = DAT_00a69858;
    DAT_00a69858 = DAT_00a69858 + 1;
    if (0xc3b4 < DAT_00a69858) {
      DAT_00a69858 = 50000;
    }
    local_10 = *(undefined2 *)(param_1 + 0x28);
    local_14 = 0;
    local_c = 0;
    local_8 = *(undefined2 *)(param_3 + 0x3c);
    iVar3 = FUN_004d3b1a(param_3,piVar2,&local_c);
    if (iVar3 == 0) {
      param_3 = FUN_009aec52(&local_14,&local_c,0,0,0,param_1 + 0x18);
      if ((-1 < param_3) && (param_3 = FUN_008c7c65(piVar2,1), -1 < param_3)) {
        return param_3;
      }
      goto LAB_008c8204;
    }
  }
  param_3 = -0x7fffbffb;
LAB_008c8204:
  if (*piVar1 != 0 || *(int *)(param_1 + 0x14) != 0) {
    FUN_004d3b07(piVar1);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return param_3;
}

