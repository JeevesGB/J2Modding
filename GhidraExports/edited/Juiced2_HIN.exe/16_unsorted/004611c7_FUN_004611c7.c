// FUN_004611c7 at 004611c7

undefined4 FUN_004611c7(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_1 + 0x696;
  param_1[0x6a1] = piVar1[(uint)param_1[0x698] < (uint)param_1[0x699]];
  FUN_0047f22c((int)piVar1);
  if ((piVar1[(uint)param_1[0x698] < (uint)param_1[0x699]] == 0x32) ||
     (piVar1[(uint)param_1[0x698] < (uint)param_1[0x699]] == -1)) {
    uVar3 = 0;
  }
  else {
    iVar2 = piVar1[(uint)param_1[0x698] < (uint)param_1[0x699]];
    param_1[0x69b] =
         (uint)(*(short *)((int)param_1 +
                          (uint)((uint)param_1[iVar2 * 0x21 + 4] < (uint)param_1[iVar2 * 0x21 + 5])
                          * 2 + iVar2 * 0x84 + 0xc) == -1);
    (**(code **)(*param_1 + 0x14))(1,1);
    param_1[0x69d] = 0;
    uVar3 = 1;
  }
  return uVar3;
}

