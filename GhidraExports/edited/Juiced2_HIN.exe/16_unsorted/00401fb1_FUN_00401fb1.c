// FUN_00401fb1 at 00401fb1

void FUN_00401fb1(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  iVar1 = FUN_00402447();
  if ((iVar1 == 0) || (*(int *)(in_EAX + 0x10) != 1)) {
    uVar2 = FUN_004010f2();
    uVar2 = uVar2 % 6;
    if (uVar2 == 1) {
      pcVar3 = "workshop-T2";
    }
    else if (uVar2 == 2) {
      pcVar3 = "workshop-T3";
    }
    else if (uVar2 == 3) {
      pcVar3 = "workshop-T4";
    }
    else if (uVar2 == 4) {
      pcVar3 = "workshop-T5";
    }
    else if (uVar2 == 5) {
      pcVar3 = "workshop-T6";
    }
    else {
      pcVar3 = "workshop-T1";
    }
    FUN_00401ec8(pcVar3);
    *(undefined4 *)(in_EAX + 0x10) = 1;
  }
  return;
}

