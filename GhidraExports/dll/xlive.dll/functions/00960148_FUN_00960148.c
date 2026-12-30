// FUN_00960148 at 00960148

undefined4 __thiscall FUN_00960148(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0x94) & 4) == 0) {
    if (param_2 == 0) goto LAB_00960176;
  }
  else if (param_2 == 0) {
    return 0x80004001;
  }
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 1;
LAB_00960176:
  uVar1 = FUN_0093890a(*(undefined4 *)(param_1 + 0x58));
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffffd;
    uVar1 = uVar1 & 0xffffdfff | 0x30;
  }
  else {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 2;
    uVar1 = uVar1 & 0xffffffcf | 0x2000;
  }
  FUN_009388db(*(undefined4 *)(param_1 + 0x58),uVar1);
  uVar2 = FUN_0095dbe7();
  return uVar2;
}

