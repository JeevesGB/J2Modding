// FUN_004f25b4 at 004f25b4

void __thiscall FUN_004f25b4(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 8);
  if (*puVar2 < param_2 - 0x1000U) {
    puVar2 = (uint *)(puVar2[1] + (int)puVar2);
    do {
      if (*(uint **)(param_1 + 0xc) <= puVar2) {
        return;
      }
      if (*puVar2 == 0) {
        return;
      }
      *(uint **)(param_1 + 8) = puVar2;
      uVar1 = *puVar2;
      puVar2 = (uint *)(puVar2[1] + (int)puVar2);
    } while (uVar1 < param_2 - 0x1000U);
  }
  return;
}

