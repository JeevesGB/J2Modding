// FUN_008b7bfa at 008b7bfa

void __thiscall FUN_008b7bfa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xe4),1);
  if (param_2 == 0xd) {
    FUN_008a7643(*(undefined4 *)(param_1 + 0x128));
    uVar4 = 0xd;
  }
  else if (param_2 == 0xe) {
    FUN_008a759b(*(undefined4 *)(param_1 + 0x128));
    uVar4 = 0xe;
  }
  else if (param_2 == 0x11) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x118) + 0x7f8);
    if (piVar3 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar3 + 0x1c))(0,1);
    uVar4 = 0x11;
  }
  else if (param_2 == 0x12) {
    uVar4 = 0x12;
  }
  else if (param_2 == 0x1b) {
    iVar1 = *(int *)(param_1 + 0x118);
    iVar2 = *(int *)(param_1 + 0x120);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 0x840);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0x844);
    FUN_009ccfa4();
    uVar4 = 0x1b;
  }
  else {
    if (param_2 != 0x1c) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x118);
    iVar2 = *(int *)(param_1 + 0x120);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 0x840);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0x844);
    FUN_009ccfb6(*(undefined4 *)(param_1 + 0x150));
    uVar4 = 0x1c;
  }
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),uVar4,100);
  return;
}

