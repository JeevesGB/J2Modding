// FUN_00882739 at 00882739

void __thiscall FUN_00882739(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == param_1 + 0x12c8) {
    piVar1 = *(int **)(param_1 + 0x1314);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 3)) {
      piVar2 = (int *)piVar1[1];
      if ((piVar2[4] == 0x41040040) && ((*piVar2 != 0 && (*piVar2 != 3)))) {
        if (((char)piVar2[6] == '\x04') && (2 < (uint)piVar2[8])) {
          iVar3 = piVar2[9];
        }
        else {
          iVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x8a);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x140),iVar3);
      }
      iVar3 = piVar1[1];
      if (((*(int *)(iVar3 + 0x38) == 0x40520041) && (*(int *)(iVar3 + 0x28) != 0)) &&
         (*(int *)(iVar3 + 0x28) != 3)) {
        if ((*(char *)(iVar3 + 0x40) == '\x04') && (2 < *(uint *)(iVar3 + 0x48))) {
          uVar4 = *(undefined4 *)(iVar3 + 0x4c);
        }
        else {
          uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x78);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x13c),uVar4);
      }
      iVar3 = piVar1[1];
      if (((*(int *)(iVar3 + 0x60) == 0x43e80043) && (*(int *)(iVar3 + 0x50) != 0)) &&
         (*(int *)(iVar3 + 0x50) != 3)) {
        if ((*(char *)(iVar3 + 0x68) == '\x04') && (2 < *(uint *)(iVar3 + 0x70))) {
          uVar4 = *(undefined4 *)(iVar3 + 0x74);
        }
        else {
          uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x10);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x130),uVar4);
      }
    }
    FUN_0088034b();
  }
  else {
    FUN_0087d02c(1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x124),0);
    if (param_2 == param_1 + 0x1238) {
      FUN_004fed25(0);
    }
    else if (*(int *)(param_1 + 0x1320) == 0) {
      if ((*(byte *)(DAT_00a7900c + 0x5c) & 0x20) == 0) {
        FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
      }
      else {
        FUN_0087987a(0);
      }
    }
    else {
      FUN_00539b9d(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    }
  }
  return;
}

