// FUN_0090ee12 at 0090ee12

void __thiscall FUN_0090ee12(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  
  do {
    if ((param_3 == 0) &&
       (param_3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(param_2), param_3 == 0)) {
      return;
    }
    if (0xf < param_2) {
      if (param_2 == 0x10) {
        uVar5 = *(undefined4 *)(param_3 + 8);
        uVar3 = *(undefined4 *)(param_3 + 0xc);
        uVar2 = 2;
      }
      else {
        if (param_2 != 0x11) {
          if ((param_2 != 0x14) && (param_2 != 0x16)) {
            return;
          }
LAB_0090eed3:
          FUN_0090ec6e();
          return;
        }
        uVar5 = *(undefined4 *)(param_3 + 8);
        uVar3 = *(undefined4 *)(param_3 + 0xc);
        uVar2 = 3;
      }
      goto LAB_0090eeee;
    }
    if (param_2 == 0xf) {
      uVar5 = *(undefined4 *)(param_3 + 8);
      uVar3 = *(undefined4 *)(param_3 + 0xc);
      uVar2 = 1;
      goto LAB_0090eeee;
    }
    if (param_2 == 0) {
      FUN_0090eb64();
      goto LAB_0090eed3;
    }
    if (param_2 != 1) {
      if (param_2 == 7) {
        uVar1 = FUN_0090b9ab(1);
        if ((uVar1 & 1) == 0) {
          puVar4 = &DAT_00402c3c;
        }
        else {
          puVar4 = *(undefined2 **)(param_3 + 0xc);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x14),puVar4);
      }
      else if (10 < param_2) {
        if (param_2 < 0xd) {
          FUN_0090eaea();
        }
        else if (param_2 == 0xe) {
          uVar5 = *(undefined4 *)(param_3 + 8);
          uVar3 = *(undefined4 *)(param_3 + 0xc);
          uVar2 = 0;
LAB_0090eeee:
          FUN_0090ed2b(uVar2,uVar3,uVar5);
        }
      }
      return;
    }
    FUN_0090eaea();
    FUN_0090ec6e();
    param_3 = 0;
    param_2 = 7;
  } while( true );
}

