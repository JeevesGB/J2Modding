// FUN_008e12eb at 008e12eb

undefined4 FUN_008e12eb(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (uVar1 = *(ushort *)(param_1 + 0xc), 100 < uVar1)) {
    uVar3 = 0;
  }
  else {
    uVar5 = 0;
    if (uVar1 != 0) {
      piVar4 = (int *)(param_1 + 0x104);
      do {
        uVar2 = piVar4[-0x34];
        if ((((piVar4[-0x35] == 0 && uVar2 == 0) ||
             ((param_2 == 0 && ((*piVar4 == -1 || (*piVar4 == -2)))))) ||
            ((((byte)(uVar2 >> 0x10) & 0xf) == 9 && ((uVar2 >> 0x10 & 0xc0) != 0)))) ||
           ((((char)piVar4[-0x33] == '\0' && (*piVar4 != -1)) ||
            ((piVar4[-0x2f] & 0xc0000000U) == 0xc0000000)))) {
          return 0;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 0x36;
      } while (uVar5 < uVar1);
    }
    uVar3 = 1;
  }
  return uVar3;
}

