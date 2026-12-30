// FUN_0094c11d at 0094c11d

void __fastcall FUN_0094c11d(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar2 = FUN_0093890a(*(int *)(param_1 + 0x48));
    if (((byte)uVar1 & 2) == 2) {
      uVar2 = uVar2 & 0xffffffcf | 0x2000;
    }
    else {
      uVar2 = uVar2 & 0xffffdfff | 0x30;
    }
    FUN_009388db(*(undefined4 *)(param_1 + 0x48),uVar2);
  }
  return;
}

