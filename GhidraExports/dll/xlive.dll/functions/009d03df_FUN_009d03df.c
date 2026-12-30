// FUN_009d03df at 009d03df

void __thiscall FUN_009d03df(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
  }
  else if (param_2 == 2) {
    uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    if (param_2 != 3) {
      return;
    }
    uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  FUN_0093accb(uVar2,uVar1);
  return;
}

