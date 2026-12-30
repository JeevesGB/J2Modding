// FUN_004f0b8b at 004f0b8b

int __thiscall FUN_004f0b8b(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x58) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x40) + 0xc);
    do {
      if (param_2 < *puVar1) break;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 10;
    } while (uVar2 < *(uint *)(param_1 + 0x58));
  }
  return uVar2 - 1;
}

