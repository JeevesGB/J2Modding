// FUN_00881c0b at 00881c0b

undefined4 __fastcall FUN_00881c0b(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 100);
  bVar3 = false;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(uint *)puVar1[0x13];
    uVar5 = 0;
    if (uVar2 != 0) {
      piVar4 = (int *)((uint *)puVar1[0x13])[1];
      do {
        if ((*piVar4 != 0) && (piVar4[8] == 0)) {
          bVar3 = true;
          break;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 10;
      } while (uVar5 < uVar2);
    }
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 100) = 0;
    if (bVar3) {
      FUN_008812c5(1 < uVar2);
      return 1;
    }
  }
  FUN_0087ffc1();
  return 1;
}

