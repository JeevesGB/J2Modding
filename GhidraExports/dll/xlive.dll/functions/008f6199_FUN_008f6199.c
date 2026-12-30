// FUN_008f6199 at 008f6199

uint * __thiscall FUN_008f6199(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    puVar1 = (uint *)(param_1 + 0x180);
    do {
      if ((*puVar1 <= param_2) && (param_2 <= (uint)*(byte *)((int)puVar1 + 10) * 0x138 + *puVar1))
      {
        return puVar1 + -0x18;
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 0x20;
    } while (uVar2 < 4);
  }
  return (uint *)0x0;
}

