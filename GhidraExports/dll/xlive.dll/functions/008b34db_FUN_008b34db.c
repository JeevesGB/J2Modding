// FUN_008b34db at 008b34db

void __thiscall FUN_008b34db(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 1;
  uVar2 = 0x116;
  uVar1 = 0;
  do {
    if (param_2 == (&DAT_00a6977c)[uVar1 * 2]) {
      uVar2 = *(undefined4 *)(uVar1 * 8 + 0xa69780);
      uVar3 = 0;
      break;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  uVar4 = 0;
  uVar2 = FUN_008a362d(uVar2);
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x18),param_2,uVar2,uVar3,uVar4);
  return;
}

