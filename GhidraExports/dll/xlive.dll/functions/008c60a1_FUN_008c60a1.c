// FUN_008c60a1 at 008c60a1

void __thiscall
FUN_008c60a1(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined2 param_10,undefined2 param_11,undefined2 param_12,undefined4 param_13)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x78) = param_5;
  *(undefined2 *)(param_1 + 0x40) = param_6;
  *(undefined4 *)(param_1 + 0x44) = param_7;
  *(undefined4 *)(param_1 + 0x48) = param_8;
  *(undefined4 *)(param_1 + 0x7c) = param_9;
  *(undefined2 *)(param_1 + 0x4c) = param_10;
  *(undefined2 *)(param_1 + 0x4e) = param_11;
  *(undefined2 *)(param_1 + 0x50) = param_12;
  *(uint *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_13;
  if ((param_2 & 2) == 0) {
    FUN_00557018(*(undefined4 *)(param_1 + 0x14),0);
    FUN_0093accb(*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(DAT_00a7b5a4 + 0x58));
    uVar2 = 7;
  }
  else {
    FUN_00557018(*(undefined4 *)(param_1 + 0x14),1);
    FUN_0093accb(*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(DAT_00a7b5a4 + 0x58));
    uVar2 = 8;
  }
  uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b5a4 + 0x90),uVar2);
  FUN_00939cd3(*(undefined4 *)(param_1 + 0x24),uVar2);
  FUN_00557018(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 0x34) & 1);
  FUN_00557018(*(undefined4 *)(param_1 + 0x18),0);
  if ((param_2 & 4) != 0) {
    FUN_008c5cc9();
  }
  FUN_009d0b2f(*(undefined1 *)(DAT_00a7b5a4 + 0x58),param_1 + 0x80);
  if ((*(uint *)(param_1 + 0x34) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x74) = 1;
  }
  if ((*(uint *)(param_1 + 0x34) & 2) == 0) {
    iVar1 = FUN_005382d7(0xfd,0x100015,0,0);
    if (iVar1 == 0) {
      FUN_008c6574(1,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x78),
                   *(undefined2 *)(param_1 + 0x40));
      FUN_008c5c7c();
    }
  }
  return;
}

