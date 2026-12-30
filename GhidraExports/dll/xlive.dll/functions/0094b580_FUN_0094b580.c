// FUN_0094b580 at 0094b580

undefined4 __thiscall FUN_0094b580(int param_1,int param_2,short *param_3,int param_4)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  int local_c;
  short *local_8;
  
  *(int *)(param_1 + 0xc) = param_2;
  psVar2 = (short *)FUN_00936e15(param_4 * 2 + 2);
  *(short **)(param_1 + 0x10) = psVar2;
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    local_c = 0;
    local_10 = 0;
    sVar1 = *param_3;
    while ((sVar1 != 0 && (local_10 < param_4))) {
      sVar1 = param_3[local_10];
      local_8 = psVar2;
      if ((sVar1 != 0xd) &&
         (((sVar1 == 10 || (*(int *)(param_2 + 0x88) == 0)) ||
          (iVar4 = FUN_0094b12b(sVar1), iVar4 != 0)))) {
        local_8 = psVar2 + 1;
        local_c = local_c + 1;
        *psVar2 = sVar1;
      }
      local_10 = local_10 + 1;
      sVar1 = param_3[local_10];
      psVar2 = local_8;
    }
    *(undefined2 *)(*(int *)(param_1 + 0x10) + local_c * 2) = 0;
    *(int *)(param_1 + 0x14) = local_c;
    iVar4 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar4 + 0xa8);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar4 + 0xac);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar4 + 0xa4);
    uVar3 = 0;
  }
  return uVar3;
}

