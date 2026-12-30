// FUN_008b55ae at 008b55ae

int __thiscall FUN_008b55ae(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (*(int **)(param_2 + 0x10))[1];
  if (-1 < iVar4) {
    iVar1 = **(int **)(param_2 + 0x10);
    if (*(int *)(iVar1 + 4) == 10) {
      piVar2 = *(int **)(iVar1 + 0x154);
      uVar3 = piVar2[2];
      if (uVar3 < 3) {
        iVar4 = -0x7ff8ffa9;
      }
      else {
        iVar1 = *piVar2;
        *(undefined2 *)(iVar1 + -2 + (uVar3 & 0xfffffffe)) = 0;
        FUN_00883e75(*(undefined4 *)(param_1 + 0x54),iVar1 + 2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),0);
      }
    }
    else {
      iVar4 = -0x7fffbffb;
    }
  }
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x10))(1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return iVar4;
}

