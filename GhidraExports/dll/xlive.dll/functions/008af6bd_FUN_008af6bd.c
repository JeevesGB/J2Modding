// FUN_008af6bd at 008af6bd

void __thiscall FUN_008af6bd(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x27) {
    (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    (**(code **)(*param_1 + 0xc))(*(int **)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7db) {
    (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      (**(code **)(*param_1 + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
    }
    else {
      (**(code **)(*param_1 + 0x18))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
  }
  else {
    FUN_0087a61e(param_2);
  }
  return;
}

