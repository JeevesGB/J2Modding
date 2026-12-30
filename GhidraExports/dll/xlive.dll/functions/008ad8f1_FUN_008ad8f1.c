// FUN_008ad8f1 at 008ad8f1

void __thiscall FUN_008ad8f1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  *(int *)(param_1 + 0x48) = param_2;
  if (param_2 == 0) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xa8),1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xac),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xb0),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc0),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
LAB_008adcd1:
    FUN_008ad1f7();
  }
  else {
    if (param_2 == 1) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(param_1 + 0x74);
      if (iVar2 == -1) {
        *(undefined4 *)(param_1 + 0x50) = 1;
        FUN_008a57f7(*(undefined4 *)(param_1 + 0x54),0x80004005,0,0,0);
        goto LAB_008adcd8;
      }
      FUN_008ad1f7();
      FUN_008ad21d(2);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0xa8),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0xac),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0xb0),0);
      *(undefined4 *)(param_1 + 0x9c) = 1;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_1 + 0x74);
      if (iVar2 == 0x10) {
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),0);
        FUN_008ad3bd();
        iVar2 = param_1 + 0x74;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb8),iVar1 != 0);
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xbc),iVar1 == 0);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xc0),iVar2 != 0);
        FUN_008ad21d(4);
        uVar4 = 4;
      }
      else {
        FUN_008ad21d(3);
        FUN_008ad21d(5);
        uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))(param_1 + 0x74);
        if ((uVar3 & 4) == 0) {
          FUN_008ad21d(6);
        }
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),1);
        iVar2 = param_1 + 0x74;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb8),iVar1 != 0);
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xbc),iVar1 == 0);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xc0),iVar2 != 0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xcc),0);
        uVar4 = 3;
      }
    }
    else {
      if (param_2 == 2) {
        FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
        iVar2 = param_1 + 0x74;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb8),iVar1 != 0);
        iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xbc),iVar1 == 0);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar2);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xc0),iVar2 != 0);
        *(undefined4 *)(param_1 + 0x9c) = 1;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xa8),1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xac),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb0),0);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_1 + 0x74);
        if (iVar2 == 0x10) {
          FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),0);
          FUN_008ad3bd();
        }
        else {
          FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),1);
          FUN_00942c3e(*(undefined4 *)(param_1 + 0xcc),0);
        }
        goto LAB_008adcd1;
      }
      if (param_2 == 3) {
        *(undefined4 *)(param_1 + 100) = 1;
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xa8),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xac),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb0),1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xcc),0);
        *(undefined4 *)(param_1 + 0x9c) = 1;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        FUN_008ad1f7();
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xc0),0);
        FUN_008ad21d(2);
        FUN_008ad21d(1);
        uVar4 = 1;
      }
      else {
        if (param_2 != 4) goto LAB_008adcd8;
        *(undefined4 *)(param_1 + 100) = 1;
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xa8),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xac),1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb0),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xb4),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xc0),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0xcc),0);
        *(undefined4 *)(param_1 + 0x9c) = 1;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        FUN_008ad1f7();
        FUN_008ad21d(2);
        uVar4 = 2;
      }
    }
    FUN_008ad29b(uVar4);
  }
LAB_008adcd8:
  FUN_008ad300();
  return;
}

