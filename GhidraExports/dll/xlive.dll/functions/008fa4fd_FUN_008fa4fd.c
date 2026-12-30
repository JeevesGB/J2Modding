// FUN_008fa4fd at 008fa4fd

void __thiscall FUN_008fa4fd(int param_1,undefined4 param_2,ushort *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  
  if ((char)param_3[1] == '\x02') {
    *(undefined1 *)(param_3 + 1) = 3;
    uVar1 = FUN_008f6257(param_2,param_3);
    *(undefined1 *)((int)param_3 + 3) = uVar1;
    FUN_008f6cc2(param_2,param_3);
    FUN_004f77d6(param_3 + 0x24,8);
    uVar2 = FUN_008f627d(param_2,param_3);
    FUN_008fe5bc(param_3 + 0x1a,(uVar2 & 0xff) * 5 + *(int *)(param_1 + 0x48));
    *(int *)(param_1 + 0x434) = *(int *)(param_1 + 0x434) + 1;
  }
  if ((*param_3 & 4) == 0) {
    if ((*param_3 & 0x20) == 0) {
      FUN_008f9615(param_2,param_3);
    }
    else {
      FUN_008f8280(param_2,param_3);
    }
  }
  else {
    FUN_008f84a8(param_2,param_3);
  }
  return;
}

