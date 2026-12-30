// FUN_00446b5b at 00446b5b

void __fastcall FUN_00446b5b(int param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = (*(int *)(param_1 + 0x854) * 3 + *(int *)(param_1 + 0x84c)) * 3 +
          *(int *)(param_1 + 0x850);
  puVar1 = (uint *)(param_1 + 0x840 + (uVar2 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  return;
}

