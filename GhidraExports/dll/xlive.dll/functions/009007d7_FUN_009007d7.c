// FUN_009007d7 at 009007d7

void __thiscall FUN_009007d7(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_c;
  
  iVar1 = (int)param_2;
  iVar6 = ((param_3 - *(int *)((int)param_2 + 0x5c)) / 0xac + 5) * 0x18 + (int)param_2;
  *(undefined2 *)(iVar6 + 0xc) = 0xffff;
  *(undefined2 *)(iVar6 + 0xe) = 0xffff;
  if (*(int *)(param_3 + 0xa4) != 0) {
    local_c = *(int *)((int)param_2 + 100);
    piVar2 = *(int **)((int)param_2 + 0x68);
    if (local_c != 0) {
      param_2 = (int *)(*(int *)(param_3 + 0xa8) + 0x1c);
      do {
        if (param_2[-1] != 0) {
          *piVar2 = param_2[-1];
          piVar2 = piVar2 + 1;
        }
        if (*param_2 != 0) {
          *piVar2 = *param_2;
          piVar2 = piVar2 + 1;
        }
        local_c = local_c + -1;
        param_2 = param_2 + 10;
      } while (local_c != 0);
    }
    uVar3 = (int)piVar2 - *(int *)(iVar1 + 0x68) >> 2;
    if (uVar3 != 0) {
      if (1 < uVar3) {
        FUN_008ff173(*(int *)(iVar1 + 0x68),uVar3);
      }
      iVar4 = FUN_008ff144(*(undefined4 *)(iVar1 + 0x68),uVar3);
      uVar3 = (iVar4 + 500U) / 1000;
      if (0xfffe < uVar3) {
        uVar3 = 0xffff;
      }
      *(short *)(iVar6 + 0xe) = (short)uVar3;
      uVar3 = (**(int **)(iVar1 + 0x68) + 500U) / 1000;
      if (0xfffe < uVar3) {
        uVar3 = 0xffff;
      }
      *(short *)(iVar6 + 0xc) = (short)uVar3;
    }
    uVar5 = FUN_009000be(iVar1,param_3,0);
    *(undefined4 *)(iVar6 + 0x10) = uVar5;
    uVar5 = FUN_009000be(iVar1,param_3,1);
    *(undefined4 *)(iVar6 + 0x14) = uVar5;
    uVar3 = *(uint *)(param_1 + 0xa00);
    if ((uVar3 < *(uint *)(iVar6 + 0x10)) && (uVar3 != 0)) {
      *(uint *)(iVar6 + 0x10) = uVar3;
    }
  }
  return;
}

