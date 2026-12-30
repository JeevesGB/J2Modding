// FUN_0087bceb at 0087bceb

bool __thiscall FUN_0087bceb(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0xb908) != 0) {
    piVar2 = (int *)(param_1 + 0x5c);
    do {
      if ((*piVar2 == param_2) && (piVar2[1] == param_3)) {
        return (*(uint *)(uVar1 * 0xc4 + 0x74 + param_1) & 0xc0000000) == 0;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x31;
    } while (uVar1 < *(uint *)(param_1 + 0xb908));
  }
  return false;
}

