// FUN_008eb9ea at 008eb9ea

int __thiscall FUN_008eb9ea(int param_1,int param_2,int param_3,char *param_4,undefined4 param_5)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  iVar4 = 0;
  if (param_2 == 0) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    piVar5 = *(int **)(param_1 + 100);
    for (iVar2 = 0; (piVar5 != (int *)0x0 && (iVar2 != 0)); iVar2 = iVar2 + -1) {
      piVar5 = (int *)piVar5[5];
    }
    ppuVar1 = *(undefined ***)(param_2 + param_3 * 0x4c);
    if (ppuVar1 == &PTR_s_numItems_0044f580) {
      uVar3 = atoi(param_4);
      if (**(uint **)(param_1 + 0x28) < uVar3) {
        param_4 = (char *)0x0;
        iVar4 = FUN_008ec49d(*(undefined4 *)(param_1 + 0x20),*(uint **)(param_1 + 0x28),uVar3,
                             &param_4);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      *(undefined4 *)piVar5[2] = *(undefined4 *)(param_1 + 0x28);
    }
    else if (ppuVar1 == &PTR_s_totalItems_0044f5a4) {
      iVar2 = atoi(param_4);
      *(int *)(param_1 + 0x70) = iVar2;
    }
    else if ((ppuVar1 != &PTR_DAT_0044f64c) && (ppuVar1 != &PTR_s_Message_0044f670)) {
      if (ppuVar1 == &PTR_s_HResult_0044f694) {
        sscanf_s(param_4,"%x",param_1 + 0x74);
      }
      else if ((*piVar5 != 9) && (*piVar5 == 4)) {
        iVar4 = *(int *)(piVar5[2] + 8);
        if (*(short *)(iVar4 + 4) == 0) {
          uVar6 = FUN_008eb382(1);
          iVar4 = (int)((ulonglong)uVar6 >> 0x20);
          piVar5 = (int *)(*(int *)((int)uVar6 + 8) + 0x10);
          *piVar5 = *piVar5 + 1;
        }
        iVar4 = FUN_008ec984(*(undefined4 *)(param_1 + 0x20),iVar4,param_4,param_5);
      }
    }
  }
  return iVar4;
}

