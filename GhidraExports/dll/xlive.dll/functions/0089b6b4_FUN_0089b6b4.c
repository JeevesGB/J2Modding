// FUN_0089b6b4 at 0089b6b4

void __thiscall FUN_0089b6b4(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(DAT_00a79abc + 0x68);
  if (iVar2 != 7) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00898f3d();
  }
  FUN_0089b686();
  FUN_009d0821(1,iVar2 == 7,uVar3);
  FUN_009d047f();
  if (iVar2 == 8) {
    FUN_00557018(*(undefined4 *)(param_1 + 0x20),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),0);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),1);
    FUN_00557018(*(undefined4 *)(param_1 + 0x18),1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),1);
    FUN_0093accb(*(undefined4 *)(param_1 + 0x18),*(undefined1 *)(DAT_00a79abc + 0x58));
  }
  else {
    FUN_00557018(*(undefined4 *)(param_1 + 0x20),1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    FUN_00557018(*(undefined4 *)(param_1 + 0x18),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
  }
  if (param_2 != 0) {
    iVar2 = FUN_00898dc7();
    if (iVar2 == 9) {
      FUN_0093accb(*(undefined4 *)(param_1 + 0x20),*(undefined1 *)(DAT_00a79abc + 0x58));
      uVar4 = 2;
    }
    else if (iVar2 == 10) {
      FUN_0093accb(*(undefined4 *)(param_1 + 0x20),*(undefined1 *)(DAT_00a79abc + 0x58));
      uVar4 = 1;
    }
    else {
      if (iVar2 != 0xb) {
        if (iVar2 == 0xe) {
          uVar1 = *(undefined1 *)(DAT_00a79abc + 0x58);
          uVar4 = *(undefined4 *)(param_1 + 0x10);
        }
        else {
          if (iVar2 != 7) {
            return;
          }
          uVar1 = *(undefined1 *)(DAT_00a79abc + 0x58);
          uVar4 = *(undefined4 *)(param_1 + 0x1c);
        }
        FUN_0093accb(uVar4,uVar1);
        return;
      }
      FUN_0093accb(*(undefined4 *)(param_1 + 0x20),*(undefined1 *)(DAT_00a79abc + 0x58));
      uVar4 = 3;
    }
    FUN_009d03df(uVar4);
  }
  return;
}

