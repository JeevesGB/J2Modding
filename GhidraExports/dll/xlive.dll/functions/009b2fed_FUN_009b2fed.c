// FUN_009b2fed at 009b2fed

void __thiscall FUN_009b2fed(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x30c) == param_2) {
    *(ushort *)(param_2 + 0x14c) = *(ushort *)(param_2 + 0x14c) & 0xfffd;
  }
  else {
    piVar1 = (int *)(param_2 + 0x10);
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x14);
    **(int **)(param_2 + 0x14) = *piVar1;
    *piVar1 = (int)piVar1;
    *(int **)(param_2 + 0x14) = piVar1;
    FUN_009b1596();
  }
  piVar1 = (int *)(param_2 + 8);
  FUN_009ad434(piVar1);
  if ((0x3f < (*(byte *)(*(int *)(param_2 + 0x1c) + 2) & 0x60)) &&
     (*(uint *)(param_2 + 0x38) <= *param_4)) {
    *param_4 = *(uint *)(param_2 + 0x38);
    uVar3 = param_3 - *(int *)(param_2 + 0x40);
    *param_5 = uVar3;
    if (0x7fffffff < uVar3) {
      *param_5 = *(uint *)(param_1 + 0x23c);
    }
  }
  if (*(short *)(param_2 + 0x146) != 0) {
    FUN_009b7d5a();
  }
  if (*(short *)(param_2 + 0x146) == 0) {
    *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
    FUN_009b1596();
  }
  else {
    piVar2 = (int *)(param_1 + 0x2fc);
    piVar4 = (int *)(-(uint)(*(int **)(param_1 + 0x300) != piVar2) &
                    (uint)*(int **)(param_1 + 0x300));
    if (piVar4 != (int *)0x0) {
      while (0 < (short)((short)piVar4[0x50] - *(short *)(param_2 + 0x148))) {
        piVar4 = (int *)piVar4[1];
        if ((piVar4 == piVar2) || (piVar4 == (int *)0x0)) goto LAB_009b30c7;
      }
      if (piVar4 != (int *)0x0) {
        *piVar1 = *piVar4;
        *(int **)(param_2 + 0xc) = piVar4;
        *(int **)(*piVar4 + 4) = piVar1;
        *piVar4 = (int)piVar1;
        return;
      }
    }
LAB_009b30c7:
    *piVar1 = *piVar2;
    *(int **)(param_2 + 0xc) = piVar2;
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar2 = (int)piVar1;
  }
  return;
}

