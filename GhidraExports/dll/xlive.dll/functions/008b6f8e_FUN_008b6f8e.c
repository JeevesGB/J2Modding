// FUN_008b6f8e at 008b6f8e

undefined4 __thiscall FUN_008b6f8e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  iVar2 = *piVar1;
  if (iVar2 == param_1 + 0x90) {
    *(undefined4 *)(param_2 + 8) = 1;
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0xf0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    FUN_008b6d9d();
  }
  else if (iVar2 == param_1 + 0x28) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      FUN_008a57f7(*(undefined4 *)(param_1 + 0x20),iVar2,0,0,0);
    }
    else if (**(int **)(param_1 + 0x88) == 0x10) {
      FUN_008b6f4e(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x88);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
      uVar3 = FUN_0089d72b(*(undefined4 *)(param_1 + 8));
      FUN_00953311(*(undefined4 *)(param_1 + 8),0,uVar3);
      FUN_008b6d9d();
    }
    else if (*(int *)(DAT_00a7b31c + 0x848) == 9) {
      FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1410_ContentActionsScene.xur",0,0);
    }
    else if (*(int *)(DAT_00a7b31c + 0x848) == 8) {
      FUN_008b5bd3(*(undefined4 *)(param_1 + 4),3);
    }
  }
  return 0;
}

